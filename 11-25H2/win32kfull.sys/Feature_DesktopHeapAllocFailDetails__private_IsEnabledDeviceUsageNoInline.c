/*
 * XREFs of Feature_DesktopHeapAllocFailDetails__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DesktopAlloc
 * Callees:
 *     Feature_DesktopHeapAllocFailDetails__private_IsEnabledFallback
 */

__int64 Feature_DesktopHeapAllocFailDetails__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DesktopHeapAllocFailDetails__private_featureState & 0x10) != 0 )
  {
    return Feature_DesktopHeapAllocFailDetails__private_featureState & 1;
  }
  else
  {
    return Feature_DesktopHeapAllocFailDetails__private_IsEnabledFallback(
             (unsigned int)Feature_DesktopHeapAllocFailDetails__private_featureState,
             3);
  }
}
