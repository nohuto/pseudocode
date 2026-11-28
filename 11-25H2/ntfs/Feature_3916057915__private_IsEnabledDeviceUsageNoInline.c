/*
 * XREFs of Feature_3916057915__private_IsEnabledDeviceUsageNoInline @ 0x14004B8C4
 * Callers:
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 * Callees:
 *     Feature_3916057915__private_IsEnabledFallback @ 0x14004B8FC (Feature_3916057915__private_IsEnabledFallback.c)
 */

__int64 Feature_3916057915__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3916057915__private_featureState & 0x10) != 0 )
    return Feature_3916057915__private_featureState & 1;
  else
    return Feature_3916057915__private_IsEnabledFallback((unsigned int)Feature_3916057915__private_featureState, 3LL);
}
