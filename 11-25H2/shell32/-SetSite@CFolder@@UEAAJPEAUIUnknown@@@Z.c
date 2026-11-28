/*
 * XREFs of ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1801C7AF0
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180161234 (--1CShellFolderView@@EEAA@XZ.c)
 *     ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x1801B61E0 (-SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18055DBD4 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[7], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
