/*
 * XREFs of Feature_3617819962__private_IsEnabledDeviceUsageNoInline @ 0x14016AE3C
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x14013A7D0 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     Feature_3617819962__private_IsEnabledFallback @ 0x14016AE74 (Feature_3617819962__private_IsEnabledFallback.c)
 */

__int64 Feature_3617819962__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3617819962__private_featureState & 0x10) != 0 )
    return Feature_3617819962__private_featureState & 1;
  else
    return Feature_3617819962__private_IsEnabledFallback((unsigned int)Feature_3617819962__private_featureState, 3LL);
}
