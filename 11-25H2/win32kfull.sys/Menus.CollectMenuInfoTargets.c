/*
 * XREFs of Menus::CollectMenuInfoTargets
 * Callers:
 *     Menus::CollectMenuInfoTargets
 *     Menus::SetMenuInfo
 * Callees:
 *     ?Add@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@I@Z
 *     ?Find@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@@Z
 *     Menus::CollectMenuInfoTargets
 *     UserSetLastError
 */

char __fastcall Menus::CollectMenuInfoTargets(__int64 a1, char a2, int a3, PRTL_DYNAMIC_HASH_TABLE *a4)
{
  int v8; // ecx
  __int64 v10; // rdx
  _QWORD *i; // rbx

  if ( Menus::UMenuTraversal::Find(a4, (struct tagUMENU *)a1) )
  {
    return 1;
  }
  if ( !a3 )
  {
    v8 = 87;
    goto LABEL_4;
  }
  if ( Menus::UMenuTraversal::Add(a4, (struct tagUMENU *)a1, 0) )
  {
    if ( a2 )
    {
      for ( i = *(_QWORD **)(a1 + 104); i; i = (_QWORD *)*i )
      {
        LOBYTE(v10) = 1;
        if ( !(unsigned __int8)Menus::CollectMenuInfoTargets(i[3], v10, (unsigned int)(a3 - 1), a4) )
        {
          return 0;
        }
      }
    }
    return 1;
  }
  v8 = 8;
LABEL_4:
  UserSetLastError(v8);
  return 0;
}
