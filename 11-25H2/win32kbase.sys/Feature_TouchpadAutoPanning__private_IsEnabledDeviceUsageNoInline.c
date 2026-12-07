/*
 * XREFs of Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ProcessGestureFrame@CPTPEngine@@AEAAXPEAUPTPInput@@HPEAH@Z
 *     _SetPrecisionTouchPadConfiguration
 *     TryUpdatePTPConfigFromRegistry
 * Callees:
 *     Feature_TouchpadAutoPanning__private_IsEnabledFallback
 */

__int64 Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TouchpadAutoPanning__private_featureState & 0x10) != 0 )
  {
    return Feature_TouchpadAutoPanning__private_featureState & 1;
  }
  else
  {
    return Feature_TouchpadAutoPanning__private_IsEnabledFallback(
             (unsigned int)Feature_TouchpadAutoPanning__private_featureState,
             3);
  }
}
