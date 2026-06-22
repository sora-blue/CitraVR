#pragma once

#include "UILayer.h"

class RibbonLayer : public UILayer {
public:
    RibbonLayer(const XrPosef& lowerPanelPose, const XrPosef& topPanelInitialPose, JNIEnv* jni,
                jobject activityObject, const XrSession& session);

    bool IsMenuBackgroundSelected() const;
    void SetPanelFromController(const XrVector3f& controllerPosition);
    void SetPanelFromThumbstick(const float thumbstickY);
    void SetPanelWithPose(const XrPosef& pose);
    void SwitchPanelsOrientation();

    const XrPosef& GetPose() const { return mWorldFromPanel; }

private:
    void ApplyRotatedPanelPose();

    const XrPosef mInitialPose;
    const XrPosef mTopPanelInitialPose;
    bool          mIsRotatedAnticlockwise = false;
    jmethodID     mIsMenuBackgroundSelectedMethodId = nullptr;
};
