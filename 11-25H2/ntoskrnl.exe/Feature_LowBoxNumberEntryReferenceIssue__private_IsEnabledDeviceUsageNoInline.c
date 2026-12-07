/*
 * XREFs of Feature_LowBoxNumberEntryReferenceIssue__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SepGetLowBoxNumberEntry
 * Callees:
 *     Feature_LowBoxNumberEntryReferenceIssue__private_IsEnabledFallback
 */

__int64 Feature_LowBoxNumberEntryReferenceIssue__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LowBoxNumberEntryReferenceIssue__private_featureState & 0x10) != 0 )
  {
    return Feature_LowBoxNumberEntryReferenceIssue__private_featureState & 1;
  }
  else
  {
    return Feature_LowBoxNumberEntryReferenceIssue__private_IsEnabledFallback(
             (unsigned int)Feature_LowBoxNumberEntryReferenceIssue__private_featureState,
             3LL);
  }
}
