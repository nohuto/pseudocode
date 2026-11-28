/*
 * XREFs of ?_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1802C7620
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderCustomize@@UEAAKXZ @ 0x1802C6400 (-Release@CFolderCustomize@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderCustomize::_PrshtCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
    CFolderCustomize::Release((CFolderCustomize *)a3->lParam);
  return 1LL;
}
