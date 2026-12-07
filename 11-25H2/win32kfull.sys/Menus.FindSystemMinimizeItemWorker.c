/*
 * XREFs of Menus::FindSystemMinimizeItemWorker
 * Callers:
 *     Menus::FindSystemMinimizeItem
 *     Menus::FindSystemMinimizeItemWorker
 * Callees:
 *     ?Add@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@I@Z
 *     ?Find@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@@Z
 *     Menus::FindSystemMinimizeItemWorker
 *     Menus::GetSubMenu
 */

__int64 __fastcall Menus::FindSystemMinimizeItemWorker(__int64 a1, int a2, __int64 *a3, PRTL_DYNAMIC_HASH_TABLE *a4)
{
  __int64 v8; // rsi
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 SubMenu; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  if ( Menus::UMenuTraversal::Find(a4, (struct tagUMENU *)a1) )
  {
    return 0LL;
  }
  if ( !Menus::UMenuTraversal::Add(a4, (struct tagUMENU *)a1, 0) )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(a1 + 88);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = 0;
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    result = v8 + 112LL * v9;
    if ( *(_DWORD *)(result + 8) == 61472 )
    {
      break;
    }
    SubMenu = Menus::GetSubMenu(a1, v9);
    result = Menus::FindSystemMinimizeItemWorker(SubMenu, (unsigned int)(a2 - 1), a3, a4);
    if ( result )
    {
      return result;
    }
    if ( ++v9 >= *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
    {
      return 0LL;
    }
  }
  *a3 = a1;
  return result;
}
