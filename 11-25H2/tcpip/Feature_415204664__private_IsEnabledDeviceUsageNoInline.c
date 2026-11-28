/*
 * XREFs of Feature_415204664__private_IsEnabledDeviceUsageNoInline @ 0x14016A4F8
 * Callers:
 *     WfpAlepAcceptRedirectToProxyClassify @ 0x14016A610 (WfpAlepAcceptRedirectToProxyClassify.c)
 * Callees:
 *     Feature_415204664__private_IsEnabledFallback @ 0x14016A530 (Feature_415204664__private_IsEnabledFallback.c)
 */

__int64 Feature_415204664__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_415204664__private_featureState & 0x10) != 0 )
    return Feature_415204664__private_featureState & 1;
  else
    return Feature_415204664__private_IsEnabledFallback((unsigned int)Feature_415204664__private_featureState, 3LL);
}
