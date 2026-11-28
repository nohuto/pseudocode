/*
 * XREFs of Feature_2899023163__private_IsEnabledDeviceUsageNoInline @ 0x14000CC54
 * Callers:
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140024608 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 * Callees:
 *     Feature_2899023163__private_IsEnabledFallback @ 0x14000CC8C (Feature_2899023163__private_IsEnabledFallback.c)
 */

__int64 Feature_2899023163__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2899023163__private_featureState & 0x10) != 0 )
    return Feature_2899023163__private_featureState & 1;
  else
    return Feature_2899023163__private_IsEnabledFallback((unsigned int)Feature_2899023163__private_featureState, 3LL);
}
