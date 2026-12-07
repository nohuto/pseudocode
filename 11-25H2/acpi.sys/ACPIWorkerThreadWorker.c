/*
 * XREFs of ACPIWorkerThreadWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_dqqq
 */

bool __fastcall ACPIWorkerThreadWorker(__int64 a1, int a2)
{
  KPRIORITY v2; // ebp
  KIRQL v3; // al
  __int64 v4; // rbx
  KIRQL v5; // di
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v10; // [rsp+20h] [rbp-38h]

  if ( a2 )
  {
    return a2 == 1;
  }
  ACPIThread = KeGetCurrentThread();
  v2 = KeSetPriorityThread(KeGetCurrentThread(), 16);
  while ( 1 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&ACPIWorkerQueueSpinLock);
    v4 = ACPIWorkQueue;
    v5 = v3;
    if ( (__int64 *)ACPIWorkQueue == &ACPIWorkQueue )
    {
      KeClearEvent(&ACPIProcessWorkQueueEvent);
      v4 = 0LL;
    }
    else
    {
      if ( *(__int64 **)(ACPIWorkQueue + 8) != &ACPIWorkQueue
        || (v6 = *(_QWORD *)ACPIWorkQueue, *(_QWORD *)(*(_QWORD *)ACPIWorkQueue + 8LL) != ACPIWorkQueue) )
      {
        __fastfail(3u);
      }
      ACPIWorkQueue = *(_QWORD *)ACPIWorkQueue;
      *(_QWORD *)(v6 + 8) = &ACPIWorkQueue;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)v4 = 0LL;
    }
    KeReleaseSpinLock(&ACPIWorkerQueueSpinLock, v5);
    if ( !v4 )
    {
      break;
    }
    (*(void (__fastcall **)(_QWORD))(v4 + 16))(*(_QWORD *)(v4 + 24));
    if ( KeGetCurrentIrql() )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        KeGetCurrentIrql();
        WPP_RECORDER_SF_dqqq(WPP_GLOBAL_Control->AutoLogContext, v7, v8, 0xBu, v10);
      }
    }
  }
  KeSetPriorityThread(KeGetCurrentThread(), v2);
  return 0;
}
