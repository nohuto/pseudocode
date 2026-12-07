/*
 * XREFs of Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MiInitSystem
 *     MmInvalidateDumpAddresses
 *     PopAllocateHiberContext
 *     PopHiberCheckResume
 *     PopHiberInitializeResources
 *     PopPreallocateHibernateMemory
 *     PopSaveHiberContext
 *     PopWriteHiberPages
 * Callees:
 *     Feature_CrashDumpOneMBTransferSize__private_IsEnabledFallback
 */

__int64 Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CrashDumpOneMBTransferSize__private_featureState & 0x10) != 0 )
  {
    return Feature_CrashDumpOneMBTransferSize__private_featureState & 1;
  }
  else
  {
    return Feature_CrashDumpOneMBTransferSize__private_IsEnabledFallback(
             (unsigned int)Feature_CrashDumpOneMBTransferSize__private_featureState,
             3LL);
  }
}
