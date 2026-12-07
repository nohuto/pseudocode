/*
 * XREFs of Feature_3226621241__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 * Callees:
 *     Feature_3226621241__private_IsEnabledFallback
 */

__int64 Feature_3226621241__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3226621241__private_featureState & 0x10) != 0 )
  {
    return Feature_3226621241__private_featureState & 1;
  }
  else
  {
    return Feature_3226621241__private_IsEnabledFallback((unsigned int)Feature_3226621241__private_featureState, 3);
  }
}
