/*
 * XREFs of RtlRestoreThreadPreferredUILanguages
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlReportCriticalFailure
 */

void __fastcall RtlRestoreThreadPreferredUILanguages(unsigned __int64 a1)
{
  int v2; // ecx

  v2 = *(_DWORD *)(a1 + 24);
  if ( v2 == (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
  {
    RtlpMuiRegFreeLanguageList((_BYTE *)NtCurrentTeb()->PreferredLanguages);
    RtlpMuiRegFreeLanguageList((_BYTE *)NtCurrentTeb()->MergedPrefLanguages);
    RtlpFreeTebLanguageList((_QWORD *)NtCurrentTeb()->UserPrefLanguages);
    NtCurrentTeb()->PreferredLanguages = *(void **)a1;
    NtCurrentTeb()->MergedPrefLanguages = *(void **)(a1 + 8);
    NtCurrentTeb()->UserPrefLanguages = *(void **)(a1 + 16);
    *(_DWORD *)(a1 + 24) = 0;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
  }
  else
  {
    RtlReportCriticalFailure(v2 != 0 ? -1073740004 : -1073741816, a1, 1);
  }
}
