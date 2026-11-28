/*
 * XREFs of Feature_424038715__private_IsEnabledDeviceUsageNoInline @ 0x140007E9C
 * Callers:
 *     PartitionOverlapCount @ 0x140003B30 (PartitionOverlapCount.c)
 *     PartitionIoctlDsm @ 0x14002B610 (PartitionIoctlDsm.c)
 * Callees:
 *     Feature_424038715__private_IsEnabledFallback @ 0x140007ED4 (Feature_424038715__private_IsEnabledFallback.c)
 */

__int64 Feature_424038715__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_424038715__private_featureState & 0x10) != 0 )
    return Feature_424038715__private_featureState & 1;
  else
    return Feature_424038715__private_IsEnabledFallback((unsigned int)Feature_424038715__private_featureState, 3LL);
}
