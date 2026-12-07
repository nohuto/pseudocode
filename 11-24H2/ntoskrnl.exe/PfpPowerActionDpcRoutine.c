/*
 * XREFs of PfpPowerActionDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall PfpPowerActionDpcRoutine(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // ebx
  PVOID v5; // rdi
  int v6; // eax

  v4 = DeferredContext[40];
  v5 = DeferredContext;
  KxAcquireSpinLock(&qword_140E671F8);
  v6 = *((_DWORD *)v5 + 41);
  if ( v4 )
  {
    if ( dword_140E67200 == v6 && qword_140E671E8 )
    {
      *((_QWORD *)v5 + 16) = 0LL;
      *((_QWORD *)v5 + 18) = PfpServiceMainThreadUnboost;
      *((_QWORD *)v5 + 19) = v5;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v5 + 4, DelayedWorkQueue);
      v5 = 0LL;
    }
  }
  else if ( dword_140E67204 == v6 )
  {
    _InterlockedAnd((_DWORD *)&xmmword_140F0F648 + 1, 0xFFFFFFFE);
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140E671F8);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
}
