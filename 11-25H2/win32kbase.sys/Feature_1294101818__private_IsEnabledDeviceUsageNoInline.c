/*
 * XREFs of Feature_1294101818__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Accelerate@CDeviceAcceleration@@QEAAXPEAH0PEAU_SUBPIXELS@@@Z
 *     ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     Feature_1294101818__private_IsEnabledFallback
 */

__int64 Feature_1294101818__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1294101818__private_featureState & 0x10) != 0 )
  {
    return Feature_1294101818__private_featureState & 1;
  }
  else
  {
    return Feature_1294101818__private_IsEnabledFallback((unsigned int)Feature_1294101818__private_featureState, 3);
  }
}
