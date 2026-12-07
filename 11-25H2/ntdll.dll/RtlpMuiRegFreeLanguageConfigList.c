/*
 * XREFs of RtlpMuiRegFreeLanguageConfigList
 * Callers:
 *     RtlpFreeTebLanguageList
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpUpdateTEBLanguage
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall RtlpMuiRegFreeLanguageConfigList(void *a1)
{
  LOGICAL result; // eax

  if ( a1 )
  {
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  }
  return result;
}
