/*
 * XREFs of Feature_68582715__private_IsEnabledDeviceUsageNoInline @ 0x140051390
 * Callers:
 *     NtfsCalculateVcbStorageReserveFields @ 0x140275E88 (NtfsCalculateVcbStorageReserveFields.c)
 * Callees:
 *     Feature_68582715__private_IsEnabledFallback @ 0x1400513C8 (Feature_68582715__private_IsEnabledFallback.c)
 */

__int64 Feature_68582715__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_68582715__private_featureState & 0x10) != 0 )
    return Feature_68582715__private_featureState & 1;
  else
    return Feature_68582715__private_IsEnabledFallback((unsigned int)Feature_68582715__private_featureState, 3LL);
}
