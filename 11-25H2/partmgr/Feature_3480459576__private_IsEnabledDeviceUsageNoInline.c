/*
 * XREFs of Feature_3480459576__private_IsEnabledDeviceUsageNoInline @ 0x14000CCA8
 * Callers:
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140024608 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 * Callees:
 *     Feature_3480459576__private_IsEnabledFallback @ 0x14000CCE0 (Feature_3480459576__private_IsEnabledFallback.c)
 */

__int64 Feature_3480459576__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3480459576__private_featureState & 0x10) != 0 )
    return Feature_3480459576__private_featureState & 1;
  else
    return Feature_3480459576__private_IsEnabledFallback((unsigned int)Feature_3480459576__private_featureState, 3LL);
}
