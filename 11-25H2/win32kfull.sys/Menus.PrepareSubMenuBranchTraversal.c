/*
 * XREFs of Menus::PrepareSubMenuBranchTraversal
 * Callers:
 *     Menus::ApplyMenuItemOperation
 *     Menus::PrepareSubMenuBranchTraversal
 * Callees:
 *     ?Add@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@I@Z
 *     ?Find@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@@Z
 *     Menus::PrepareSubMenuBranchTraversal
 */

char __fastcall Menus::PrepareSubMenuBranchTraversal(__int64 a1, int a2, PRTL_DYNAMIC_HASH_TABLE *a3)
{
  _QWORD *i; // rbx

  if ( a2 )
  {
    if ( Menus::UMenuTraversal::Find(a3, (struct tagUMENU *)a1) )
    {
      return 1;
    }
    if ( Menus::UMenuTraversal::Add(a3, (struct tagUMENU *)a1, 0) )
    {
      for ( i = *(_QWORD **)(a1 + 104); i; i = (_QWORD *)*i )
      {
        if ( !(unsigned __int8)Menus::PrepareSubMenuBranchTraversal(i[3], (unsigned int)(a2 - 1), a3) )
        {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}
