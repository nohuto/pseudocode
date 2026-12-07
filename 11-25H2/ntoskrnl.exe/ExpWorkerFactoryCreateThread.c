/*
 * XREFs of ExpWorkerFactoryCreateThread
 * Callers:
 *     ExpWorkerFactoryCheckCreate
 *     NtSetInformationWorkerFactory
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegion
 *     KeReleaseInStackQueuedSpinLock
 *     ObCloseHandle
 *     RtlpCreateUserThreadEx
 *     ZwResumeThread
 *     ZwSetInformationThread
 */

__int64 __fastcall ExpWorkerFactoryCreateThread(__int64 a1)
{
  int v1; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v4; // edi
  unsigned int v5; // esi
  int v6; // r15d
  NTSTATUS v7; // eax
  HANDLE v8; // rsi
  int v10; // [rsp+38h] [rbp-19h]
  __int64 v11[2]; // [rsp+68h] [rbp+17h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+27h] BYREF
  HANDLE ThreadHandle; // [rsp+B8h] [rbp+67h] BYREF

  v1 = *(_DWORD *)(a1 + 408);
  ThreadHandle = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  v4 = 128;
  *(_OWORD *)v11 = 0LL;
  --CurrentThread->KernelApcDisable;
  v5 = (v1 & 0x800 | 0x80u) >> 7;
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 104)) )
  {
    KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
    if ( !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 33LL) )
    {
      ++*(_DWORD *)(a1 + 392);
      v6 = *(_DWORD *)(a1 + 408);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = RtlpCreateUserThreadEx(
             *(HANDLE *)(a1 + 40),
             0LL,
             v5,
             0,
             *(_QWORD *)(a1 + 56),
             *(_QWORD *)(a1 + 64),
             v10,
             *(PUSER_THREAD_START_ROUTINE *)(a1 + 24),
             *(PVOID *)(a1 + 32),
             &ThreadHandle,
             v11);
      *(_DWORD *)(a1 + 416) = v7;
      v4 = v7;
      if ( v7 >= 0 )
      {
        if ( (v6 & 0x8000) == 0 )
        {
          KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
          *(_DWORD *)(a1 + 408) |= 0x8000u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v8 = ThreadHandle;
        if ( *(_DWORD *)(a1 + 412) )
        {
          ZwSetInformationThread(ThreadHandle, ThreadBasePriority, (PVOID)(a1 + 412), 4u);
        }
        if ( (*(_DWORD *)(a1 + 408) & 0x4000) != 0 )
        {
          ZwSetInformationThread(
            v8,
            ThreadSuspendCount|ThreadAffinityMask,
            (PVOID)(a1 + 120),
            8 * (unsigned __int16)KiActiveGroups);
        }
        v4 = ZwResumeThread(v8, 0LL);
        ObCloseHandle(v8, 0);
        goto LABEL_11;
      }
      KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
      --*(_DWORD *)(a1 + 392);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_11:
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 104));
  }
  KeLeaveCriticalRegion();
  return v4;
}
