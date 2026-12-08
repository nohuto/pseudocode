/*
 * XREFs of NtfsAddToWorkqueInternal
 * Callers:
 *     NtfsAddToWorkque
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsOplockComplete
 *     NtfsPostRequest
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, PIRP a2, char a3, char a4)
{
  signed int v8; // r15d
  char v9; // r12
  _DWORD *v10; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PDEVICE_OBJECT DeviceObject; // rbx
  __int64 v13; // rsi
  KIRQL v14; // dl
  const GUID *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  LPCGUID ActivityIdThread; // rax
  __int64 *v19; // r14
  const GUID *v20; // r12
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 **v23; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-48h]
  KIRQL NewIrql; // [rsp+30h] [rbp-38h]
  KIRQL Irql; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0;
  v9 = 0;
  if ( !a2 )
  {
    goto LABEL_38;
  }
  v10 = (_DWORD *)(a1 + 4);
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *v10 |= 1u;
    v9 = 1;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->FileObject )
  {
    goto LABEL_38;
  }
  DeviceObject = CurrentStackLocation->DeviceObject;
  if ( a4 )
  {
    v13 = v9 != 0 ? 5688LL : 5640LL;
    if ( *(_DWORD *)((char *)&DeviceObject->Type + v13) >= (unsigned int)dword_140099D80
      && a3
      && (*v10 & 8) == 0
      && KeGetCurrentIrql() < 2u )
    {
      KeWaitForSingleObject((char *)&DeviceObject->DriverObject + v13, Executive, 0, 0, 0LL);
    }
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&DeviceObject[17].AttachedDevice);
    NewIrql = v14;
    if ( LODWORD(DeviceObject[16].Dpc.DpcData) >= dword_140099D70 || v9 && HIDWORD(DeviceObject[16].Dpc.DpcData) >= 3 )
    {
      Irql = 0;
      IoAcquireCancelSpinLock(&Irql);
      if ( a2->Cancel )
      {
        IoReleaseCancelSpinLock(Irql);
        v8 = -1073741536;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2503C8u);
        }
      }
      else
      {
        a2->IoStatus.Information = a1;
        _InterlockedExchange64((volatile __int64 *)&a2->CancelRoutine, (__int64)NtfsCancelOverflowRequest);
        IoReleaseCancelSpinLock(Irql);
        v19 = (__int64 *)(a1 + 144);
        v20 = (const GUID *)(a1 + 120);
        a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        *(_OWORD *)(a1 + 144) = 0LL;
        *(_OWORD *)(a1 + 160) = 0LL;
        if ( IoGetActivityIdIrp(a2, (LPGUID)(a1 + 120)) < 0 )
        {
          v20 = 0LL;
        }
        *(_QWORD *)(a1 + 112) = v20;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(Timeout) = 0;
          McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, v20, v21, (__int64)Timeout);
        }
        v22 = (__int64)&DeviceObject->CurrentIrp + v13;
        v23 = *(__int64 ***)(v22 + 8);
        if ( *v23 != (__int64 *)v22 )
        {
          __fastfail(3u);
        }
        *v19 = v22;
        *(_QWORD *)(a1 + 152) = v23;
        *v23 = v19;
        *(_QWORD *)(v22 + 8) = v19;
        ++*(_DWORD *)((char *)&DeviceObject->Type + v13);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&DeviceObject[17].AttachedDevice, NewIrql);
      if ( v8 )
      {
        if ( *(_DWORD *)((char *)&DeviceObject->Type + v13) < (unsigned int)dword_140099D80 )
        {
          KeSetEvent((PRKEVENT)((char *)&DeviceObject->DriverObject + v13), 0, 0);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v8, 0x2503D3u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v8, 1, v8 >= 0);
      }
      return;
    }
    if ( *(_DWORD *)((char *)&DeviceObject->Type + v13) < (unsigned int)dword_140099D80 )
    {
      KeSetEvent((PRKEVENT)((char *)&DeviceObject->DriverObject + v13), 0, 0);
      v14 = NewIrql;
    }
    ++LODWORD(DeviceObject[16].Dpc.DpcData);
    if ( v9 )
    {
      ++HIDWORD(DeviceObject[16].Dpc.DpcData);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&DeviceObject[17].AttachedDevice, v14);
  }
  else
  {
    *v10 |= 0x4000000u;
  }
  if ( !DeviceObject )
  {
LABEL_38:
    if ( a3 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 160) = NtfsFspDispatch;
  *(_QWORD *)(a1 + 168) = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( a2 )
  {
    v15 = (const GUID *)(a1 + 120);
    if ( IoGetActivityIdIrp(a2, (LPGUID)(a1 + 120)) < 0 )
    {
      v15 = 0LL;
    }
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v15 = (const GUID *)(a1 + 120);
      *(GUID *)(a1 + 120) = *ActivityIdThread;
    }
    else
    {
      v15 = 0LL;
    }
  }
  *(_QWORD *)(a1 + 112) = v15;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 0;
    McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v15, v17, (__int64)Timeout);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), CriticalWorkQueue);
}
