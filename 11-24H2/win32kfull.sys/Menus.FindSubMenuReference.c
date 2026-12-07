/*
 * XREFs of Menus::FindSubMenuReference
 * Callers:
 *     Menus::ApplyMenuItemOperation
 *     Menus::DeleteItem
 *     Menus::GetMenuItemStateByIndex
 *     Menus::GetMenuStateByCommandWorker
 *     Menus::GetSubMenu
 * Callees:
 *     <none>
 */

__int64 *__fastcall Menus::FindSubMenuReference(__int64 a1, int a2)
{
  __int64 *result; // rax

  for ( result = *(__int64 **)(a1 + 104); result && *((_DWORD *)result + 8) != a2; result = (__int64 *)*result )
  {
    ;
  }
  return result;
}
