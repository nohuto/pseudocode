/*
 * XREFs of ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ
 *     ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[7], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
