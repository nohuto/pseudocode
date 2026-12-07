/*
 * XREFs of Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xxxUserSetDisplayConfig
 * Callees:
 *     Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledFallback
 */

__int64 Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixWin32kStateAfterSessionDpiUpdate__private_featureState & 0x10) != 0 )
  {
    return Feature_FixWin32kStateAfterSessionDpiUpdate__private_featureState & 1;
  }
  else
  {
    return Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledFallback(
             (unsigned int)Feature_FixWin32kStateAfterSessionDpiUpdate__private_featureState,
             3);
  }
}
