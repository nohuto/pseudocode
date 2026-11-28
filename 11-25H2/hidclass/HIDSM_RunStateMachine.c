/*
 * XREFs of HIDSM_RunStateMachine @ 0x18000C24C
 * Callers:
 *     HIDSM_AddEvent @ 0x18000C0C0 (HIDSM_AddEvent.c)
 *     HIDSM_SmWorker @ 0x180019F20 (HIDSM_SmWorker.c)
 * Callees:
 *     HIDSM_FindAndSetTargetState @ 0x18000C3B0 (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x18000C85C (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_GetNextEvent @ 0x18000CDFC (HIDSM_GetNextEvent.c)
 */

void __fastcall HIDSM_RunStateMachine(char *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // rbp
  int v5; // r12d
  unsigned int NextEvent; // edi
  struct _IO_REMOVE_LOCK *v10; // rcx

  v3 = *((_QWORD *)Context + 121);
  v4 = (KSPIN_LOCK *)(Context + 840);
  v5 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      NextEvent = HIDSM_GetNextEvent(Context);
      if ( NextEvent == 1000 )
      {
        v10 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 640LL);
        Context[848] = 0;
        IoReleaseRemoveLockEx(v10, "State Machine Tag", 0x20u);
        return;
      }
    }
    else
    {
      NextEvent = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock(v4, *a3);
    if ( !(unsigned __int8)HIDSM_FindAndSetTargetState(Context, NextEvent) )
      goto LABEL_7;
    if ( (*(_DWORD *)(*(_QWORD *)(v3
                                + 8LL
                                * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 220) + 852] - v5))
                    + 16LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(Context);
    if ( a2 == 1002 )
      goto LABEL_12;
LABEL_7:
    *a3 = KeAcquireSpinLockRaiseToDpc(v4);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
LABEL_12:
  *a3 = KeAcquireSpinLockRaiseToDpc(v4);
}
