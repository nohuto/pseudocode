/*
 * XREFs of Menus::GetMenuStateByCommandWorker
 * Callers:
 *     Menus::GetMenuStateByCommand
 *     Menus::GetMenuStateByCommandWorker
 * Callees:
 *     ?Add@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@I@Z
 *     ?Find@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@@Z
 *     Menus::FindSubMenuReference
 *     Menus::GetMenuStateByCommandWorker
 */

__int64 __fastcall Menus::GetMenuStateByCommandWorker(__int64 a1, unsigned int a2, PRTL_DYNAMIC_HASH_TABLE *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 *SubMenuReference; // rax
  __int64 result; // rax

  if ( !a1 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( Menus::UMenuTraversal::Find(a3, (struct tagUMENU *)a1) )
  {
    return 0xFFFFFFFFLL;
  }
  if ( !Menus::UMenuTraversal::Add(a3, (struct tagUMENU *)a1, 0) )
  {
    return 0xFFFFFFFFLL;
  }
  v6 = *(_QWORD *)(a1 + 88);
  if ( !v6 )
  {
    return 0xFFFFFFFFLL;
  }
  v7 = 0;
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
  {
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    v8 = 112LL * v7;
    if ( *(_DWORD *)(v8 + v6 + 8) == a2 )
    {
      break;
    }
    SubMenuReference = Menus::FindSubMenuReference(a1, v7);
    if ( SubMenuReference )
    {
      result = Menus::GetMenuStateByCommandWorker(SubMenuReference[3], a2, a3);
      if ( (_DWORD)result != -1 )
      {
        return result;
      }
    }
    if ( ++v7 >= *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return (unsigned int)(*(_DWORD *)(v8 + v6) | *(_DWORD *)(v8 + v6 + 4));
}
