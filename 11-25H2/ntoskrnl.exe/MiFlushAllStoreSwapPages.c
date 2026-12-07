/*
 * XREFs of MiFlushAllStoreSwapPages
 * Callers:
 *     SmpFlushStorePages
 * Callees:
 *     KeDelayExecutionThread
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiCanFlushMakeProgress
 *     MiStoreUpdateMemoryConditions
 *     MiWakeModifiedPageWriter
 */

__int64 __fastcall MiFlushAllStoreSwapPages(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  int v3; // r12d
  __int64 v4; // rcx
  unsigned int v5; // ebp
  __int64 v6; // r14

  CurrentThread = KeGetCurrentThread();
  if ( *(_DWORD *)(a1 + 1204) == -1 )
  {
    return 1LL;
  }
  --CurrentThread->SpecialApcDisable;
  v3 = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 18);
  v4 = *(unsigned int *)(a1 + 1204);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 1200), 2u);
  v5 = 0;
  v6 = 88 * (v4 + 48);
  while ( *(_QWORD *)(v6 + a1) )
  {
    if ( !(unsigned int)MiCanFlushMakeProgress(a1, 1, 1uLL) )
    {
      goto LABEL_7;
    }
    MiWakeModifiedPageWriter(a1, -1LL);
    MiStoreUpdateMemoryConditions(a1);
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
  }
  v5 = 1;
LABEL_7:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1200), 1u);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 1200), 0xFFFFFFFE);
  KeSetEvent((PRKEVENT)(a1 + 928), 0, 0);
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v3);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v5;
}
