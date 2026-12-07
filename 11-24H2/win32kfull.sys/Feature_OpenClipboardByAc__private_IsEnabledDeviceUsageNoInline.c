/*
 * XREFs of Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserGetClipboardData
 *     NtUserOpenClipboard
 *     NtUserSetClipboardData
 * Callees:
 *     Feature_OpenClipboardByAc__private_IsEnabledFallback
 */

__int64 Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_OpenClipboardByAc__private_featureState & 0x10) != 0 )
  {
    return Feature_OpenClipboardByAc__private_featureState & 1;
  }
  else
  {
    return Feature_OpenClipboardByAc__private_IsEnabledFallback(
             (unsigned int)Feature_OpenClipboardByAc__private_featureState,
             3);
  }
}
