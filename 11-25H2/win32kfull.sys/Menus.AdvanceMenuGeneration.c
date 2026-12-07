/*
 * XREFs of Menus::AdvanceMenuGeneration
 * Callers:
 *     ?RestoreSystemMinimizeState@Menus@@YAXPEAUtagWND@@@Z
 *     Menus::SetItemState
 *     Menus::SetMenuInfo
 * Callees:
 *     Menus::NextUMenuMutationGeneration
 */

__int64 Menus::AdvanceMenuGeneration()
{
  __int64 result; // rax
  __int64 v1; // rcx

  result = Menus::NextUMenuMutationGeneration();
  *(_DWORD *)(*(_QWORD *)(v1 + 40) + 96LL) = result;
  return result;
}
