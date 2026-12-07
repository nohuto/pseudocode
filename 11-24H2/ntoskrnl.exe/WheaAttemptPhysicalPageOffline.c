/*
 * XREFs of WheaAttemptPhysicalPageOffline
 * Callers:
 *     HalpMemoryErrorDeferredHandler
 *     HalpPmemErrorDeferredHandler
 *     KiAltContextProcessMcheckAltReturn
 *     KiMcheckAlternateReturn
 *     WheapExecuteRowFailureCheck
 *     WheapPfaMemoryCheck
 *     WheapPredictiveFailureAnalysis
 * Callees:
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     WheapAttemptPhysicalPageOffline
 */

__int64 __fastcall WheaAttemptPhysicalPageOffline(unsigned __int64 a1, char a2, char a3, char a4, __int64 a5)
{
  unsigned __int64 v7; // rcx
  _WORK_QUEUE_ITEM WorkItem; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v10[2]; // [rsp+60h] [rbp+Fh] BYREF
  char v11; // [rsp+70h] [rbp+1Fh]
  char v12; // [rsp+71h] [rbp+20h]
  __int16 v13; // [rsp+72h] [rbp+21h]
  __int128 v14; // [rsp+74h] [rbp+23h] BYREF
  __int64 Event_12; // [rsp+84h] [rbp+33h]
  int Event_20; // [rsp+8Ch] [rbp+3Bh]
  __int64 v17; // [rsp+90h] [rbp+3Fh]

  WorkItem.List.Blink = 0LL;
  v7 = (unsigned __int64)(unsigned int)a1 << 12;
  if ( KeGetCurrentThread()->PreviousMode != 1 || a4 )
  {
    return WheapAttemptPhysicalPageOffline((LARGE_INTEGER)v7, a1, 0LL, a2, a3, 0, a4, a5);
  }
  Event_12 = 0LL;
  Event_20 = 0;
  v13 = 0;
  v10[0] = v7;
  v10[1] = a1;
  v12 = a3;
  v14 = 0LL;
  v17 = a5;
  v11 = a2;
  KeInitializeEvent((PRKEVENT)((char *)&v14 + 4), NotificationEvent, 0);
  WorkItem.List.Flink = 0LL;
  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))WheapAttemptPhysicalPageOfflineWorker;
  WorkItem.Parameter = v10;
  ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
  KeWaitForSingleObject((char *)&v14 + 4, Executive, 0, 0, 0LL);
  return (unsigned int)v14;
}
