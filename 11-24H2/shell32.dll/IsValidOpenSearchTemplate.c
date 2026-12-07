/*
 * XREFs of ?IsValidOpenSearchTemplate@@YAHPEBG@Z
 * Callers:
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidOpenSearchTemplate(PCWSTR pszFirst)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( StrStrW(pszFirst, L"{searchTerms}") || StrStrW(pszFirst, L"{searchTerms?}") )
  {
    return 1;
  }
  return v2;
}
