/*
 * XREFs of Feature_3096604984__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     Feature_3096604984__private_IsEnabledFallback
 */

__int64 Feature_3096604984__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3096604984__private_featureState & 0x10) != 0 )
  {
    return Feature_3096604984__private_featureState & 1;
  }
  else
  {
    return Feature_3096604984__private_IsEnabledFallback((unsigned int)Feature_3096604984__private_featureState, 3);
  }
}
