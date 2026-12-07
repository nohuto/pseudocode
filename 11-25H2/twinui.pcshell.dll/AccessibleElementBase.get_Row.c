/*
 * XREFs of ?get_Row@AccessibleElementBase@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z
 */

__int64 __fastcall AccessibleElementBase::get_Row(AccessibleElementBase *this, int *a2)
{
  return AccessibleElementBase::_GetGridItemCoordinates((AccessibleElementBase *)((char *)this - 80), a2, 0LL);
}
