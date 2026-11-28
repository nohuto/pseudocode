/*
 * XREFs of Feature_NTFS_CheckRepairCopiesOOB__private_IsEnabledDeviceUsageNoInline @ 0x140048E30
 * Callers:
 *     NtfsRepairCopies @ 0x1400DCD8C (NtfsRepairCopies.c)
 * Callees:
 *     Feature_NTFS_CheckRepairCopiesOOB__private_IsEnabledFallback @ 0x140048E68 (Feature_NTFS_CheckRepairCopiesOOB__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_CheckRepairCopiesOOB__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_CheckRepairCopiesOOB__private_featureState & 0x10) != 0 )
    return Feature_NTFS_CheckRepairCopiesOOB__private_featureState & 1;
  else
    return Feature_NTFS_CheckRepairCopiesOOB__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_CheckRepairCopiesOOB__private_featureState,
             3LL);
}
