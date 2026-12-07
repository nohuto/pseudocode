/*
 * XREFs of CreateTlgAggregateSession
 * Callers:
 *     TlgRegisterAggregateProviderEx
 * Callees:
 *     DestroyAggregateSession
 *     ExAllocatePoolWithTag
 *     ExAllocateTimer
 *     KeInitializeEvent
 *     memset_0
 */

_QWORD *__fastcall CreateTlgAggregateSession(char a1, char a2)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rbx
  char *v6; // rax
  char *v7; // rdi
  _QWORD *v8; // rax
  PEX_TIMER Timer; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : NonPagedPoolNx), 0x178uLL, 'GArT');
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    goto LABEL_9;
  }
  memset_0(PoolWithTag, 0, 0x178uLL);
  v5[34] = 0LL;
  if ( a2 || !a1 )
  {
    v6 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 'GArT');
    v7 = v6;
    if ( v6 )
    {
      memset_0(v6, 0, 0x40uLL);
    }
    v5[33] = v7;
    if ( !v7 )
    {
      goto LABEL_9;
    }
    KeInitializeEvent((PRKEVENT)(v7 + 32), NotificationEvent, 0);
    v8 = (_QWORD *)v5[33];
    v8[2] = TlgAggregateInternalFlushWorkItemRoutineKernelMode;
    v8[3] = v5;
    *v8 = 0LL;
    *(_WORD *)(v5[33] + 56LL) = 0;
    if ( a2 )
    {
      Timer = ExAllocateTimer((PEXT_CALLBACK)TlgAggregateInternalFlushTimerCallbackKernelMode, (PVOID)v5[33], 8u);
      v5[45] = Timer;
      if ( !Timer )
      {
LABEL_9:
        DestroyAggregateSession(v5);
        return 0LL;
      }
    }
  }
  return v5;
}
