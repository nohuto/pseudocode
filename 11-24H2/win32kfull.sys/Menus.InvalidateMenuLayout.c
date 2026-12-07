/*
 * XREFs of Menus::InvalidateMenuLayout
 * Callers:
 *     Menus::DeleteItem
 *     Menus::InsertItem
 *     Menus::SetItem
 *     Menus::SetItemState
 *     Menus::SetMenuData
 *     Menus::SetMenuInfo
 * Callees:
 *     Menus::NextUMenuMutationGeneration
 */

__int64 __fastcall Menus::InvalidateMenuLayout(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  *(_DWORD *)(*(_QWORD *)(a1 + 40) + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 40) + 60LL) = 0;
  result = Menus::NextUMenuMutationGeneration();
  *(_DWORD *)(*(_QWORD *)(v2 + 40) + 96LL) = result;
  return result;
}
