/*
 * XREFs of LookupLangID
 * Callers:
 *     LoadMUILibraryW
 * Callees:
 *     LookupPreVistaLangId
 */

__int64 __fastcall LookupLangID(unsigned __int16 a1, WCHAR *a2, WCHAR *a3, _WORD *a4)
{
  if ( !a2 || !a3 || !LCIDToLocaleName(a1, a2, 85, 0x8000000u) )
  {
    return 0LL;
  }
  GetLocaleInfoEx(a2, 0x6Du, a3, 85);
  if ( a4 )
  {
    *a4 = 0;
    LookupPreVistaLangId(a2, a3, a4);
  }
  return 1LL;
}
