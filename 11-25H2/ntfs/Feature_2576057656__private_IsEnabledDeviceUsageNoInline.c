/*
 * XREFs of Feature_2576057656__private_IsEnabledDeviceUsageNoInline @ 0x14003F2D8
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     LfsValidateLogPageChecksum @ 0x140056FD0 (LfsValidateLogPageChecksum.c)
 * Callees:
 *     Feature_2576057656__private_IsEnabledFallback @ 0x140046B64 (Feature_2576057656__private_IsEnabledFallback.c)
 */

__int64 Feature_2576057656__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2576057656__private_featureState & 0x10) != 0 )
    return Feature_2576057656__private_featureState & 1;
  else
    return Feature_2576057656__private_IsEnabledFallback((unsigned int)Feature_2576057656__private_featureState, 3LL);
}
