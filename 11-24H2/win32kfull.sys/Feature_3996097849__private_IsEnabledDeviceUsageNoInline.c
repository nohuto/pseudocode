/*
 * XREFs of Feature_3996097849__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     Feature_3996097849__private_IsEnabledFallback
 */

__int64 Feature_3996097849__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3996097849__private_featureState & 0x10) != 0 )
  {
    return Feature_3996097849__private_featureState & 1;
  }
  else
  {
    return Feature_3996097849__private_IsEnabledFallback((unsigned int)Feature_3996097849__private_featureState, 3);
  }
}
