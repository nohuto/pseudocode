/*
 * XREFs of ?LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180518CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CManageLibraryLocationBase@@UEAAKXZ @ 0x180519690 (-Release@CManageLibraryLocationBase@@UEAAKXZ.c)
 */

__int64 __fastcall CLibraryPropHandler::LibraryPropPageCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
    CManageLibraryLocationBase::Release((CManageLibraryLocationBase *)a3->lParam);
  return 1LL;
}
