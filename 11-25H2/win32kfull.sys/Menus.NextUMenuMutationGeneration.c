/*
 * XREFs of Menus::NextUMenuMutationGeneration
 * Callers:
 *     Menus::AdvanceMenuGeneration
 *     Menus::CreateMenu
 *     Menus::InvalidateMenuLayout
 * Callees:
 *     <none>
 */

__int64 Menus::NextUMenuMutationGeneration()
{
  __int64 result; // rax

  do
  {
    result = (unsigned int)_InterlockedIncrement(dword_1403C0378);
  }
  while ( !(_DWORD)result );
  return result;
}
