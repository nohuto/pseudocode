/*
 * XREFs of ?SetCurrentWorkingDir@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180444F30
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x18008FF50 (Pidl_Set.c)
 */

__int64 __fastcall CShellUrl::SetCurrentWorkingDir(CShellUrl *this, const ITEMIDLIST *a2)
{
  Pidl_Set((volatile __int64 *)this + 9, a2);
  return 0LL;
}
