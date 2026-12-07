/*
 * XREFs of Menus::IsMenuInSubtreeWorker
 * Callers:
 *     Menus::IsMenuInSubtree
 *     Menus::IsMenuInSubtreeWorker
 * Callees:
 *     ?Add@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@I@Z
 *     ?Find@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@@Z
 *     Menus::IsMenuInSubtreeWorker
 */

char __fastcall Menus::IsMenuInSubtreeWorker(__int64 a1, __int64 a2, PRTL_DYNAMIC_HASH_TABLE *a3)
{
  _QWORD *i; // rbx

  if ( a1 != a2 )
  {
    if ( Menus::UMenuTraversal::Find(a3, (struct tagUMENU *)a1) )
    {
      return 0;
    }
    if ( Menus::UMenuTraversal::Add(a3, (struct tagUMENU *)a1, 0) )
    {
      for ( i = *(_QWORD **)(a1 + 104); i; i = (_QWORD *)*i )
      {
        if ( (unsigned __int8)Menus::IsMenuInSubtreeWorker(i[3], a2, a3) )
        {
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}
