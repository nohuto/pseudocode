/*
 * XREFs of ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802851F0
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x18028BC70 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x18028C0E0 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x18028CF2C (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidOpenSearchTemplate(PCWSTR pszFirst)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( StrStrW(pszFirst, L"{searchTerms}") || StrStrW(pszFirst, L"{searchTerms?}") )
    return 1;
  return v2;
}
