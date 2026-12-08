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
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // eax
  _QWORD *v6; // rdi
  _QWORD *i; // rbx
  __int64 v8; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  **(_QWORD **)(*(_QWORD *)(a1 + 1288) + 40LL) = KeQueryUnbiasedInterruptTime();
  _interlockedbittestandreset(*(volatile signed __int32 **)(a1 + 1024), 2u);
  StorRestartDeviceCommandQueue(*(_QWORD *)(a1 + 1024));
  if ( (*(_BYTE *)(a1 + 136) & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 128);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 160);
      if ( v4 )
      {
        v5 = *(_DWORD *)(v4 + 76);
        if ( (v5 & 2) != 0 )
        {
          if ( (v5 & 0x20) != 0 )
          {
            return;
          }
          v2 = 1;
        }
      }
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
  v6 = (_QWORD *)(a1 + 640);
  for ( i = *(_QWORD **)(a1 + 640); i != v6; i = (_QWORD *)*i )
  {
    v8 = (__int64)(i - 3);
    if ( !v2 || *(_BYTE *)(*(_QWORD *)(v8 + 128) + 1LL) != 1 )
    {
      if ( FeatureFixFUAForReadIoPerf )
      {
        NvmeNamespaceUnlockIoQueue(v8);
      }
      else
      {
        _interlockedbittestandreset(*(volatile signed __int32 **)(v8 + 256), 2u);
      }
      if ( FeatureFixFUAForReadIoPerf )
      {
        StorRestartDeviceIoQueue2(v8);
      }
      else
      {
        StorRestartDeviceIoQueue(*(_QWORD *)(v8 + 256));
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
