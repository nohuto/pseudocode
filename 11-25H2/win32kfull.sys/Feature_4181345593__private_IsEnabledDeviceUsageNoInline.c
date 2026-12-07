/*
 * XREFs of Feature_4181345593__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DeleteCLIPOBJ@UMPDOBJ@@QEAAXPEAU_CLIPOBJ@@@Z
 * Callees:
 *     Feature_4181345593__private_IsEnabledFallback
 */

__int64 Feature_4181345593__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4181345593__private_featureState & 0x10) != 0 )
  {
    return Feature_4181345593__private_featureState & 1;
  }
  else
  {
    return Feature_4181345593__private_IsEnabledFallback((unsigned int)Feature_4181345593__private_featureState, 3);
  }
}
