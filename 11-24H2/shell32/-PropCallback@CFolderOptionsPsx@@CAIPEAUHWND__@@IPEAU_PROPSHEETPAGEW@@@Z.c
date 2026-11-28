/*
 * XREFs of ?PropCallback@CFolderOptionsPsx@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1804D5010
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1804D5080 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderOptionsPsx::PropCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
    CFolderOptionsPsx::Release((CFolderOptionsPsx *)a3->lParam);
  return 1LL;
}
