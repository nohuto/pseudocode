/*
 * XREFs of IppCreateSubInterface
 * Callers:
 *     IpFlcAddSubInterface
 * Callees:
 *     IppAllocateSubInterface
 *     IppInsertSubInterfaceInSet
 *     IppNotifyInterfaceChange
 *     IppRecomputeMetric
 *     IppSetSubInterfaceMtuUnderLock
 *     IppStartRouterDiscovery
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  _QWORD *SubInterface; // rax
  __int64 v11; // rdi
  _DEVICE_OBJECT *v12; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v14; // r8
  int OpaquePerProcessorContext; // eax
  char v16; // si
  ULONG MaximumProcessorCount; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // eax
  __int64 v25; // r8
  _QWORD v26[2]; // [rsp+48h] [rbp-19h] BYREF
  int v27; // [rsp+58h] [rbp-9h]
  int v28; // [rsp+5Ch] [rbp-5h]
  _KLOCK_QUEUE_HANDLE v29; // [rsp+60h] [rbp-1h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v29, 0, sizeof(v29));
  SubInterface = IppAllocateSubInterface();
  v11 = (__int64)SubInterface;
  if ( !SubInterface )
  {
    v16 = -102;
    goto LABEL_22;
  }
  v12 = IppDeviceObject;
  *(_DWORD *)SubInterface = 1769173065;
  WorkItem = IoAllocateWorkItem(v12);
  *(_QWORD *)(v11 + 56) = WorkItem;
  if ( !WorkItem )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"subinterface workitem (IPNG)");
    }
    v16 = -102;
    goto LABEL_27;
  }
  *(_QWORD *)(v11 + 8) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_QWORD *)(v11 + 16) = *(_QWORD *)a2;
  *(_DWORD *)(v11 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(v11 + 32) = a5;
  *(_QWORD *)(v11 + 64) = 2LL;
  *(_DWORD *)(v11 + 88) = *a4;
  *(_QWORD *)(v11 + 40) = a3;
  *(_BYTE *)(v11 + 112) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &v29);
  while ( *(_DWORD *)(a1 + 304) )
  {
    ;
  }
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                *(_QWORD *)(v11 + 104),
                                128LL,
                                1769164873LL,
                                (unsigned int)dword_14022D518,
                                0LL,
                                0LL,
                                0LL);
  v16 = OpaquePerProcessorContext;
  if ( OpaquePerProcessorContext < 0 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v25,
        L"per-processor subinterface statistics (IPNG)");
    }
LABEL_27:
    ExFreePoolWithTag((PVOID)v11, 0);
    v11 = 0LL;
    goto LABEL_22;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v18 = 1LL;
    v19 = MaximumProcessorCount - 1;
    do
    {
      v20 = *(_QWORD **)(v11 + 104);
      if ( !v20[v18] )
      {
        v20[v18] = *v20;
      }
      ++v18;
      --v19;
    }
    while ( v19 );
  }
  v21 = 1;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19716LL) )
  {
    v21 = *a3;
  }
  *(_DWORD *)(v11 + 96) = v21;
  IppSetSubInterfaceMtuUnderLock(v11, a3[2]);
  *a6 = *(_QWORD *)(a1 + 352) == a1 + 352;
  IppInsertSubInterfaceInSet((_QWORD *)(a1 + 352), (_QWORD *)v11);
  v23 = *(_DWORD *)(a1 + 368);
  if ( !v23 || v23 > *(_DWORD *)(v11 + 92) )
  {
    *(_DWORD *)(a1 + 368) = *(_DWORD *)(v11 + 92);
  }
  if ( (*(_BYTE *)(a1 + 393) & 0x20) != 0 )
  {
    IppRecomputeMetric(a1);
  }
  if ( *(_DWORD *)(v11 + 96) == 1 )
  {
    if ( ++*(_DWORD *)(a1 + 40) == 1 )
    {
      v26[0] = 1LL;
      v27 = 4;
      v28 = 16;
      v26[1] = a1 + 40;
      if ( dword_140229424
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0)
        && (unk_1402338A3 & 0x40) != 0 )
      {
        McTemplateK0qsq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEDIA_CONNECT_V1,
          v22,
          *(_DWORD *)(a1 + 8),
          *(const char **)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
          **(_DWORD **)a1);
      }
      IppNotifyInterfaceChange(a1, 1073746025, 0, (__int64)v26, 0xAu);
    }
    if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    {
      IppStartRouterDiscovery(a1);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_22:
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      v16);
  }
  return v11;
}
