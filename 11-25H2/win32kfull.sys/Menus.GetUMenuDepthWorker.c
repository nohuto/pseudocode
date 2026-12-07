/*
 * XREFs of Menus::GetUMenuDepthWorker
 * Callers:
 *     Menus::GetUMenuDepth
 *     Menus::GetUMenuDepthWorker
 * Callees:
 *     ?Add@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@I@Z
 *     ?Find@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@@Z
 *     Menus::GetUMenuDepthWorker
 */

__int64 __fastcall Menus::GetUMenuDepthWorker(__int64 a1, int a2, PRTL_DYNAMIC_HASH_TABLE *a3)
{
  struct tagUMENU **v6; // rax
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE *v8; // rsi
  _QWORD *v9; // rdi
  unsigned int v10; // ebx

  if ( !a2 )
  {
    return 25LL;
  }
  v6 = Menus::UMenuTraversal::Find(a3, (struct tagUMENU *)a1);
  if ( v6 )
  {
    return *((unsigned int *)v6 + 10);
  }
  v8 = Menus::UMenuTraversal::Add(a3, (struct tagUMENU *)a1, 25);
  if ( !v8 )
  {
    return 25LL;
  }
  v9 = *(_QWORD **)(a1 + 104);
  v10 = 0;
  while ( v9 )
  {
    result = Menus::GetUMenuDepthWorker(v9[3], (unsigned int)(a2 - 1), a3);
    if ( v10 <= (unsigned int)result )
    {
      v10 = result;
      if ( (unsigned int)result >= 0x19 )
      {
        goto LABEL_11;
      }
    }
    v9 = (_QWORD *)*v9;
  }
  result = v10 + 1;
LABEL_11:
  v8[1].Flags = result;
  return result;
}
