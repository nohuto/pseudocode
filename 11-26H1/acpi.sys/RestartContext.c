/*
 * XREFs of RestartContext
 * Callers:
 *     AMLIRestartContext
 *     AsyncCallBack
 *     AsyncEvalObject
 *     RestartCtxtCallback
 *     RunContext
 *     SleepQueueDpc
 *     SyncEvalObject
 *     SyncLoadDDB
 *     TimeoutCallback
 * Callees:
 *     InsertReadyQueue
 *     OSQueueWorkItem
 */

__int64 __fastcall RestartContext(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v7; // r9
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // rdx
  unsigned int inserted; // ebx

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 32);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 72);
  }
  CurrentThread = KeGetCurrentThread();
  if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
  {
    v7 = *(_QWORD *)(a1 + 408);
    v8 = *(_QWORD *)(a1 + 120);
    v9 = (unsigned int)gReadyQueue;
    v10 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
    *((_QWORD *)qword_14008BD20 + v10 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)qword_14008BD20 + 2 * v10) = 1380275028;
    *((_QWORD *)qword_14008BD20 + v10 + 2) = CurrentThread;
    *((_QWORD *)qword_14008BD20 + v10 + 3) = v7;
    *((_QWORD *)qword_14008BD20 + v10 + 4) = a1;
    *((_QWORD *)qword_14008BD20 + v10 + 5) = v9;
    *((_QWORD *)qword_14008BD20 + v10 + 6) = a1;
    *((_QWORD *)qword_14008BD20 + v10 + 7) = v5;
    *((_QWORD *)qword_14008BD20 + v10 + 8) = v8;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    if ( !*(_QWORD *)(a1 + 432) )
    {
      *(_QWORD *)(a1 + 432) = ++gAmliMethodCounter;
    }
    *(_DWORD *)(a1 + 64) |= 0x20u;
    KeReleaseSpinLock(&SpinLock, byte_14008BB80);
    if ( (gdwfAMLI & 4) == 0 || !(unsigned __int8)ExTryQueueWorkItem(a1 + 360, 1LL) )
    {
      OSQueueWorkItem((_QWORD *)(a1 + 360));
    }
    return 32772LL;
  }
  else
  {
    byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    if ( !*(_QWORD *)(a1 + 432) )
    {
      *(_QWORD *)(a1 + 432) = ++gAmliMethodCounter;
    }
    inserted = InsertReadyQueue((_KTIMER *)a1, a2);
    KeReleaseSpinLock(&SpinLock, byte_14008BB80);
    return inserted;
  }
}
