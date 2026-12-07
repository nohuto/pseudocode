/*
 * XREFs of RtlpMuiRegFreeLanguageList
 * Callers:
 *     InitializeTEBUserLangList
 *     LdrpMergeLangFallbackLists
 *     RtlCleanUpTEBLangLists
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 *     RtlpFilterandReplaceConsoleLanguages
 *     RtlpFreeTebLanguageList
 *     RtlpInitializeUserList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpQueryDefaultUILanguage
 *     RtlpUpdateTEBLanguage
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall RtlpMuiRegFreeLanguageList(_BYTE *a1)
{
  LOGICAL result; // eax

  if ( a1 )
  {
    if ( (a1[40] & 0x40) == 0 )
    {
      return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
    }
  }
  return result;
}
