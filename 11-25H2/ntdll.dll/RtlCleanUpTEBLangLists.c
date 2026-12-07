/*
 * XREFs of RtlCleanUpTEBLangLists
 * Callers:
 *     RtlpCleanupRegistryKeys
 * Callees:
 *     RtlFreeHeap
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegFreeLanguageList
 */

void RtlCleanUpTEBLangLists(void)
{
  RtlpMuiRegFreeLanguageList((_BYTE *)NtCurrentTeb()->MergedPrefLanguages);
  NtCurrentTeb()->MergedPrefLanguages = 0LL;
  RtlpFreeTebLanguageList((_QWORD *)NtCurrentTeb()->UserPrefLanguages);
  NtCurrentTeb()->UserPrefLanguages = 0LL;
  RtlpMuiRegFreeLanguageList((_BYTE *)NtCurrentTeb()->PreferredLanguages);
  NtCurrentTeb()->PreferredLanguages = 0LL;
  if ( NtCurrentTeb()->ResourceRetValue )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->ResourceRetValue);
    NtCurrentTeb()->ResourceRetValue = 0LL;
  }
}
