/*
 * XREFs of Feature_1321969976__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     Feature_1321969976__private_IsEnabledFallback
 */

__int64 Feature_1321969976__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1321969976__private_featureState & 0x10) != 0 )
  {
    return Feature_1321969976__private_featureState & 1;
  }
  else
  {
    return Feature_1321969976__private_IsEnabledFallback((unsigned int)Feature_1321969976__private_featureState, 3);
  }
}
