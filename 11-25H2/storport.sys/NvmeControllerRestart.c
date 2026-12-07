/*
 * XREFs of NvmeControllerRestart
 * Callers:
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 *     NvmeAdapterRestart
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeControllerResetRecovery
 *     NvmeControllerRestartRoutine
 * Callees:
 *     NvmeNamespaceUnlockIoQueue
 *     StorRestartDeviceCommandQueue
 *     StorRestartDeviceIoQueue
 *     StorRestartDeviceIoQueue2
 */

void __fastcall NvmeControllerRestart(__int64 a1)
{
  char v2; // si
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  _QWORD *v8; // rdi
  _QWORD *i; // rbx
  __int64 v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v4 = *(_QWORD *)(a1 + 1288);
  **(_QWORD **)(v4 + 40) = UnbiasedInterruptTime;
  _interlockedbittestandreset(*(volatile signed __int32 **)(a1 + 1024), 2u);
  StorRestartDeviceCommandQueue(*(_QWORD *)(a1 + 1024), v4);
  if ( (*(_BYTE *)(a1 + 136) & 2) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 128);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 160);
      if ( v6 )
      {
        v7 = *(_DWORD *)(v6 + 76);
        if ( (v7 & 2) != 0 )
        {
          if ( (v7 & 0x20) != 0 )
          {
            return;
          }
          v2 = 1;
        }
      }
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
  v8 = (_QWORD *)(a1 + 640);
  for ( i = *(_QWORD **)(a1 + 640); i != v8; i = (_QWORD *)*i )
  {
    v10 = (__int64)(i - 3);
    if ( !v2 || *(_BYTE *)(*(_QWORD *)(v10 + 128) + 1LL) != 1 )
    {
      if ( FeatureFixFUAForReadIoPerf )
      {
        NvmeNamespaceUnlockIoQueue(v10);
      }
      else
      {
        _interlockedbittestandreset(*(volatile signed __int32 **)(v10 + 256), 2u);
      }
      if ( FeatureFixFUAForReadIoPerf )
      {
        StorRestartDeviceIoQueue2(v10);
      }
      else
      {
        StorRestartDeviceIoQueue(*(_QWORD *)(v10 + 256));
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
