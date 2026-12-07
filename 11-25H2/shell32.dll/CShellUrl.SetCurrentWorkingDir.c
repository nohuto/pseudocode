/*
 * XREFs of ?SetCurrentWorkingDir@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set
 */

__int64 __fastcall CShellUrl::SetCurrentWorkingDir(CShellUrl *this, const ITEMIDLIST *a2)
{
  Pidl_Set((volatile __int64 *)this + 9, a2);
  return 0LL;
}
