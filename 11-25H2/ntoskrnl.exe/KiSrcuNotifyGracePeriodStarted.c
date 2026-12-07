/*
 * XREFs of KiSrcuNotifyGracePeriodStarted
 * Callers:
 *     KiSrcuReportQuiescent
 *     KiSrcuStartGracePeriod
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSrcuNotifyWorkerAcquire
 *     KiSrcuNotifyWorkerSelectAndQueue
 */

char __fastcall KiSrcuNotifyGracePeriodStarted(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v6; // cl
  __int64 v7; // rdi
  _KDPC *v8; // r14
  _KDPC *v9; // r14
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v6 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      LOBYTE(v2) = KiRaiseIrqlProcessIrqlFlags(v6, a2);
    }
  }
  if ( v3 )
  {
    v7 = (v3 - *(_QWORD *)(a1 + 32)) >> 6;
    v8 = (_KDPC *)(*(_QWORD *)(a1 + 152) + 80LL * ((unsigned int)v7 / *(_DWORD *)(a1 + 148)));
    LODWORD(v2) = KiSrcuNotifyWorkerAcquire(v8, 1, 1 << (v7 - v8[1].Type));
    if ( (_DWORD)v2 )
    {
      LOBYTE(v2) = KiSrcuNotifyWorkerSelectAndQueue(v8, 0LL);
    }
  }
  else if ( *(_DWORD *)(a1 + 144) )
  {
    do
    {
      v9 = (_KDPC *)(*(_QWORD *)(a1 + 152) + 80 * v3);
      LODWORD(v2) = KiSrcuNotifyWorkerAcquire(v9, 1, (1 << *(_DWORD *)(a1 + 148)) - 1);
      if ( (_DWORD)v2 )
      {
        LOBYTE(v2) = KiSrcuNotifyWorkerSelectAndQueue(v9, 0LL);
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *(_DWORD *)(a1 + 144) );
  }
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    LOBYTE(v2) = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return (char)v2;
}
