/*
 * XREFs of RtlpFreeTebLanguageList
 * Callers:
 *     RtlCleanUpTEBLangLists
 *     RtlpDupTebLanguageList
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     RtlFreeHeap
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpMuiRegFreeLanguageList
 */

LOGICAL __fastcall RtlpFreeTebLanguageList(_QWORD *a1)
{
  _BYTE *v2; // rcx
  void *v3; // rcx
  LOGICAL result; // eax

  if ( a1 )
  {
    v2 = (_BYTE *)*a1;
    if ( v2 )
    {
      RtlpMuiRegFreeLanguageList(v2);
    }
    v3 = (void *)a1[1];
    if ( v3 )
    {
      RtlpMuiRegFreeLanguageConfigList(v3);
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  }
  return result;
}
