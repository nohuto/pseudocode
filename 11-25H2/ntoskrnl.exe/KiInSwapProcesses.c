/*
 * XREFs of KiInSwapProcesses
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyOutSwappedThreads
 *     MmInSwapProcess
 */

char __fastcall KiInSwapProcesses(_QWORD *a1)
{
  __int64 v2; // rbx
  int v3; // edx
  unsigned __int8 CurrentIrql; // di
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  char result; // al

  do
  {
    v2 = (__int64)(a1 - 15);
    a1 = (_QWORD *)*a1;
    _InterlockedXor((volatile signed __int32 *)(v2 + 264), 6u);
    MmInSwapProcess(v2);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
    }
    KiAcquireKobjectLockSafe((volatile signed __int32 *)v2);
    v5 = (_QWORD *)(v2 + 104);
    v6 = *(_QWORD **)(v2 + 104);
    if ( v6 == (_QWORD *)(v2 + 104) )
    {
      v6 = 0LL;
    }
    else
    {
      if ( (_QWORD *)v6[1] != v5 || (v7 = *(_QWORD **)(v2 + 112), (_QWORD *)*v7 != v5) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      v6[1] = v7;
      *(_QWORD *)(v2 + 112) = v2 + 104;
      *v5 = v5;
    }
    _InterlockedXor((volatile signed __int32 *)(v2 + 264), 4u);
    _InterlockedAnd((volatile signed __int32 *)v2, 0xFFFFFF7F);
    if ( v6 )
    {
      result = KiReadyOutSwappedThreads(v6, CurrentIrql);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  while ( a1 );
  return result;
}
