/*
 * XREFs of Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline @ 0x1400558FC
 * Callers:
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 * Callees:
 *     Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledFallback @ 0x140055934 (Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_NtfsSetupUsnJournalAvFix__private_featureState & 0x10) != 0 )
    return Feature_NTFS_NtfsSetupUsnJournalAvFix__private_featureState & 1;
  else
    return Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_NtfsSetupUsnJournalAvFix__private_featureState,
             3LL);
}
