/*
 * XREFs of PnpChainDereferenceComplete
 * Callers:
 *     IopCompleteUnloadOrDelete
 *     PnpIsChainDereferenced
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExQueueWorkItem
 *     ExReleaseResourceLite
 *     IopSetRelationsTag
 *     KeLeaveCriticalRegion
 *     PnpDelayedRemoveWorker
 *     PnpDelayedRemoveWorkerContextCreate
 */

void __fastcall PnpChainDereferenceComplete(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID *i; // rbx
  bool v6; // zf
  int *v7; // rcx
  _QWORD *v8; // rax
  int v9; // edx
  int v10; // r8d
  __int64 v11; // rcx
  _QWORD *v12; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&IopSurpriseRemoveListLock, 1u);
  for ( i = (PVOID *)IopPendingSurpriseRemovals; ; i = (PVOID *)*i )
  {
    if ( i == &IopPendingSurpriseRemovals )
    {
      goto LABEL_7;
    }
    if ( !*((_BYTE *)i + 104) && (int)IopSetRelationsTag((int **)i[8], a1) >= 0 )
    {
      v7 = *(int **)i[8];
      v8 = i[7];
      v9 = v7[2];
      v10 = *v7;
      v11 = v8 ? *(_QWORD *)(v8[39] + 40LL) : 0LL;
      if ( *(_DWORD *)(v11 + 300) != 784 && v9 == v10 )
      {
        break;
      }
    }
  }
  v6 = PnpDelayedRemovePending == 0;
  *((_BYTE *)i + 104) = 1;
  if ( !v6 )
  {
LABEL_7:
    ExReleaseResourceLite(&IopSurpriseRemoveListLock);
    KeLeaveCriticalRegion();
    return;
  }
  PnpDelayedRemovePending = 1;
  ExReleaseResourceLite(&IopSurpriseRemoveListLock);
  KeLeaveCriticalRegion();
  if ( a2 && KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
  {
    PnpDelayedRemoveWorker(0LL);
  }
  else
  {
    v12 = PnpDelayedRemoveWorkerContextCreate((__int64)i);
    PnpDelayedRemoveWorkItem.List.Flink = 0LL;
    PnpDelayedRemoveWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PnpDelayedRemoveWorker;
    PnpDelayedRemoveWorkItem.Parameter = v12;
    ExQueueWorkItem(&PnpDelayedRemoveWorkItem, DelayedWorkQueue);
  }
}
