/*
 * XREFs of Feature_1133667640__private_IsEnabledDeviceUsageNoInline @ 0x14000A1F0
 * Callers:
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x140027A50 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmGetDriveGeometry @ 0x14002A294 (PmGetDriveGeometry.c)
 * Callees:
 *     Feature_1133667640__private_IsEnabledFallback @ 0x14000A228 (Feature_1133667640__private_IsEnabledFallback.c)
 */

__int64 Feature_1133667640__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1133667640__private_featureState & 0x10) != 0 )
    return Feature_1133667640__private_featureState & 1;
  else
    return Feature_1133667640__private_IsEnabledFallback((unsigned int)Feature_1133667640__private_featureState, 3LL);
}
