/*
 * XREFs of ?Initialize@CTasksFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set
 */

__int64 __fastcall CTasksFolder::Initialize(CTasksFolder *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 10, a2) ? 0x8007000E : 0;
}
