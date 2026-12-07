/*
 * XREFs of Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ProcessGestureFrame@CPTPEngine@@AEAAXPEAUPTPInput@@HPEAH@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     _SetPrecisionTouchPadConfiguration
 *     TryUpdatePTPConfigFromRegistry
 * Callees:
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledFallback
 */

__int64 Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TouchpadSingleFingerPanning__private_featureState & 0x10) != 0 )
  {
    return Feature_TouchpadSingleFingerPanning__private_featureState & 1;
  }
  else
  {
    return Feature_TouchpadSingleFingerPanning__private_IsEnabledFallback(
             (unsigned int)Feature_TouchpadSingleFingerPanning__private_featureState,
             3);
  }
}
