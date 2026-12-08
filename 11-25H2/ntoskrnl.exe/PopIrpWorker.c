/*
 * XREFs of PopIrpWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutex
 *     ExFreeToNPagedLookasideList
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSemaphore
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObjectWithTag
 *     PoDeviceAcquireIrp
 *     PopFxGetDeviceDStateReason
 *     PopPepDeviceDState
 *     PsTerminateSystemThread
 */

NTSTATUS __fastcall PopIrpWorker(_KSEMAPHORE **Entry)
{
  unsigned __int8 CurrentIrql; // r14
  _KSEMAPHORE *v3; // rcx
  LARGE_INTEGER *Timeout; // r15
  int v5; // edx
  __int128 v6; // kr00_16
  char v7; // bl
  __int64 v9; // rdi
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rdx
  IRP *v13; // rdi
  _DWORD *v14; // rbx
  int v15; // edx
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r11
  __int64 v19; // rcx
  int v20; // esi
  int DeviceDStateReason; // eax
  __int64 v22; // r10
  __int64 v23; // r11
  int v24; // ecx
  char v25; // si
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int128 v27; // [rsp+48h] [rbp-38h] BYREF
  __m256i v28; // [rsp+58h] [rbp-28h]
  LARGE_INTEGER v29; // [rsp+B0h] [rbp+30h] BYREF

  v29.QuadPart = 0LL;
  CurrentIrql = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = 0LL;
  *(_OWORD *)&v28.m256i_u64[2] = 0LL;
  *(_OWORD *)v28.m256i_i8 = (unsigned __int64)KeGetCurrentThread();
  if ( Entry )
  {
    v3 = *Entry;
    if ( v3 )
    {
      KeReleaseSemaphore(v3, 0, 1, 0);
    }
    ExFreeToNPagedLookasideList(&PopDynamicIrpWorkerLookaside, Entry);
    v29.QuadPart = -100000000LL;
    Timeout = &v29;
    v28.m256i_i8[24] = 0;
  }
  else
  {
    Timeout = 0LL;
    v28.m256i_i8[24] = 1;
  }
  ExAcquireFastMutex(&PopIrpWorkerMutex);
  --PopIrpWorkerPendingCount;
  ++PopIrpWorkerCount;
  if ( *(__int64 **)qword_140F09698 != &PopIrpThreadList )
  {
LABEL_53:
    __fastfail(3u);
  }
  *(_QWORD *)&v27 = &PopIrpThreadList;
  *((_QWORD *)&v27 + 1) = qword_140F09698;
  *(_QWORD *)qword_140F09698 = &v27;
  qword_140F09698 = (__int64)&v27;
LABEL_8:
  KeReleaseGuardedMutex(&PopIrpWorkerMutex);
  do
  {
    if ( KeWaitForSingleObject(&PopIrpWorkerSemaphore, Executive, 0, 0, Timeout) != STATUS_TIMEOUT )
    {
      KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
      v9 = PopIrpWorkerList;
      PopIrpLockThread = (__int64)KeGetCurrentThread();
      if ( *(__int64 **)(PopIrpWorkerList + 8) != &PopIrpWorkerList )
      {
        goto LABEL_53;
      }
      v10 = *(_QWORD *)PopIrpWorkerList;
      if ( *(_QWORD *)(*(_QWORD *)PopIrpWorkerList + 8LL) != PopIrpWorkerList )
      {
        goto LABEL_53;
      }
      PopIrpWorkerList = *(_QWORD *)PopIrpWorkerList;
      *(_QWORD *)(v10 + 8) = &PopIrpWorkerList;
      PopIrpLockThread = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExAcquireFastMutex(&PopIrpWorkerMutex);
      v11 = ++PopIrpWorkerInFlightCount;
      if ( PopCreateIrpWorkerAllowed
        && v11 == PopIrpWorkerCount
        && (unsigned int)PopIrpWorkerCount < 0xF
        && !PopIrpWorkerPendingCount
        && !PopIrpWorkerRequested )
      {
        PopIrpWorkerRequested = 1;
        KeSetEvent(&PopIrpWorkerControlEvent, 0, 0);
      }
      KeReleaseGuardedMutex(&PopIrpWorkerMutex);
      v12 = *(_QWORD *)(v9 + 16);
      v13 = (IRP *)(v9 - 168);
      v14 = *(_DWORD **)(v12 + 40);
      PoDeviceAcquireIrp(v13, *(_BYTE *)(v12 + 1), (__int64)v14);
      v16 = *((_QWORD *)&v13->Tail.CompletionKey + 9 * v13->StackCount + 10);
      if ( *(_BYTE *)(v16 + 184) == 2 && *(_DWORD *)(v16 + 188) == 1 && *(_DWORD **)(v16 + 32) == v14 )
      {
        v17 = *(_QWORD *)(v16 + 24);
        v18 = *(_QWORD *)(v16 + 200);
        v19 = v17 ? *(_QWORD *)(*(_QWORD *)(v17 + 312) + 40LL) : 0LL;
        v20 = *(_DWORD *)(v19 + 156);
        *(_DWORD *)(v19 + 156) = *(_DWORD *)(v16 + 192);
        if ( v18 )
        {
          DeviceDStateReason = PopFxGetDeviceDStateReason(v18);
          *(_DWORD *)(v22 + 280) = DeviceDStateReason;
          *(_BYTE *)(v22 + 208) = 0;
          if ( DeviceDStateReason == 1 )
          {
            *(_BYTE *)(v22 + 208) = 1;
          }
          v24 = *(_DWORD *)(v22 + 192);
          *(_BYTE *)(v22 + 209) = v24 != v20;
          if ( v24 != v20 )
          {
            if ( v24 == 1 )
            {
              _InterlockedOr((volatile signed __int32 *)(v23 + 32), 2u);
            }
            else if ( (*(_DWORD *)(v23 + 864) & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v23 + 32), 0x800u);
            }
            PopPepDeviceDState(*(_QWORD *)(v23 + 56), *(_DWORD *)(v22 + 192), 0, *(_DWORD *)(v22 + 280));
          }
        }
      }
      v28.m256i_i64[1] = (__int64)v13;
      v25 = 0;
      v28.m256i_i64[2] = (__int64)v14;
      if ( (v14[12] & 0x2000) == 0 && v13 == (IRP *)PopInrushIrp )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v15) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
        }
        v25 = 1;
      }
      guard_dispatch_icall_no_overrides((__int64)v14, v13);
      if ( v25 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(0xA0u, 0x901uLL, (ULONG_PTR)v14, (ULONG_PTR)v13, KeGetCurrentThread()->CombinedApcDisable);
      }
      *(_OWORD *)&v28.m256i_u64[1] = 0LL;
      ObfDereferenceObjectWithTag(v14, 'rIoP');
      ExAcquireFastMutex(&PopIrpWorkerMutex);
      --PopIrpWorkerInFlightCount;
      goto LABEL_8;
    }
    ExAcquireFastMutex(&PopIrpWorkerMutex);
    if ( PopCreateIrpWorkerAllowed
      && ((v5 = PopIrpWorkerCount - 1, PopIrpWorkerInFlightCount != PopIrpWorkerCount - 1) || PopIrpWorkerPendingCount) )
    {
      v6 = v27;
      v7 = 0;
      if ( *(__int128 **)(v27 + 8) != &v27 || **((__int128 ***)&v27 + 1) != &v27 )
      {
        goto LABEL_53;
      }
      **((_QWORD **)&v27 + 1) = v27;
      *(_QWORD *)(v6 + 8) = *((_QWORD *)&v6 + 1);
      PopIrpWorkerCount = v5;
    }
    else
    {
      v7 = 1;
    }
    KeReleaseGuardedMutex(&PopIrpWorkerMutex);
  }
  while ( v7 );
  return PsTerminateSystemThread(0);
}
