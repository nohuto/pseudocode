/*
 * XREFs of Feature_ThreadDesktopIdApi__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserDwmGetThreadDesktopID
 * Callees:
 *     Feature_ThreadDesktopIdApi__private_IsEnabledFallback
 */

__int64 Feature_ThreadDesktopIdApi__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ThreadDesktopIdApi__private_featureState & 0x10) != 0 )
  {
    return Feature_ThreadDesktopIdApi__private_featureState & 1;
  }
  else
  {
    return Feature_ThreadDesktopIdApi__private_IsEnabledFallback(
             (unsigned int)Feature_ThreadDesktopIdApi__private_featureState,
             3);
  }
}
