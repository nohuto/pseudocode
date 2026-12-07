/*
 * XREFs of Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PoInitSystem
 *     PopAllocateHiberContext
 * Callees:
 *     Feature_VpciVscBootDiskHibernation__private_IsEnabledFallback
 */

__int64 Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_VpciVscBootDiskHibernation__private_featureState & 0x10) != 0 )
  {
    return Feature_VpciVscBootDiskHibernation__private_featureState & 1;
  }
  else
  {
    return Feature_VpciVscBootDiskHibernation__private_IsEnabledFallback(
             (unsigned int)Feature_VpciVscBootDiskHibernation__private_featureState,
             3);
  }
}
