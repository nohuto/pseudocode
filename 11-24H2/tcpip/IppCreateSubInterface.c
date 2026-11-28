/*
 * XREFs of IppCreateSubInterface @ 0x14010F924
 * Callers:
 *     IpFlcAddSubInterface @ 0x14010F790 (IpFlcAddSubInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppStartRouterDiscovery @ 0x140098B50 (IppStartRouterDiscovery.c)
 *     IppRecomputeMetric @ 0x1400D80B0 (IppRecomputeMetric.c)
 *     IppAllocateSubInterface @ 0x14010FC84 (IppAllocateSubInterface.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x14010FD00 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppInsertSubInterfaceInSet @ 0x14010FD28 (IppInsertSubInterfaceInSet.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x14011E3E0 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 */

_DWORD *__fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  _DWORD *SubInterface; // rax
  _DWORD *v11; // rdi
  _DEVICE_OBJECT *v12; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v14; // r8
  int OpaquePerProcessorContext; // esi
  ULONG MaximumProcessorCount; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  int v20; // eax
  int v21; // r8d
  unsigned int v22; // eax
  __int64 v24; // r8
  __int64 v25; // [rsp+38h] [rbp-29h]
  _QWORD v26[2]; // [rsp+48h] [rbp-19h] BYREF
  int v27; // [rsp+58h] [rbp-9h]
  int v28; // [rsp+5Ch] [rbp-5h]
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+60h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v29, 0, sizeof(v29));
  SubInterface = (_DWORD *)IppAllocateSubInterface();
  v11 = SubInterface;
  if ( !SubInterface )
  {
    OpaquePerProcessorContext = -1073741670;
    goto LABEL_22;
  }
  v12 = IppDeviceObject;
  *SubInterface = 1769173065;
  WorkItem = IoAllocateWorkItem(v12);
  *((_QWORD *)v11 + 7) = WorkItem;
  if ( !WorkItem )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v14,
        L"subinterface workitem (IPNG)");
    OpaquePerProcessorContext = -1073741670;
    goto LABEL_27;
  }
  *((_QWORD *)v11 + 1) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
    __fastfail(0xEu);
  *((_QWORD *)v11 + 2) = *(_QWORD *)a2;
  v11[6] = *(_DWORD *)(a2 + 8);
  *((_QWORD *)v11 + 4) = a5;
  *((_QWORD *)v11 + 8) = 2LL;
  v11[22] = *a4;
  *((_QWORD *)v11 + 5) = a3;
  *((_BYTE *)v11 + 112) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &v29);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                *((_QWORD *)v11 + 13),
                                128LL,
                                1769164873LL,
                                (unsigned int)dword_14022D558,
                                0LL,
                                0LL,
                                0LL);
  if ( OpaquePerProcessorContext < 0 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v24,
        L"per-processor subinterface statistics (IPNG)");
LABEL_27:
    ExFreePoolWithTag(v11, 0);
    v11 = 0LL;
    goto LABEL_22;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v17 = 1LL;
    v18 = MaximumProcessorCount - 1;
    do
    {
      v19 = (_QWORD *)*((_QWORD *)v11 + 13);
      if ( !v19[v17] )
        v19[v17] = *v19;
      ++v17;
      --v18;
    }
    while ( v18 );
  }
  v20 = 1;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19716LL) )
    v20 = *a3;
  v11[24] = v20;
  IppSetSubInterfaceMtuUnderLock(v11, (unsigned int)a3[2]);
  *a6 = *(_QWORD *)(a1 + 352) == a1 + 352;
  IppInsertSubInterfaceInSet(a1 + 352, v11);
  v22 = *(_DWORD *)(a1 + 368);
  if ( !v22 || v22 > v11[23] )
    *(_DWORD *)(a1 + 368) = v11[23];
  if ( (*(_BYTE *)(a1 + 393) & 0x20) != 0 )
    IppRecomputeMetric(a1);
  if ( v11[24] == 1 )
  {
    if ( ++*(_DWORD *)(a1 + 40) == 1 )
    {
      v26[0] = 1LL;
      v27 = 4;
      v28 = 16;
      v26[1] = a1 + 40;
      if ( dword_140229424
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0)
        && (byte_1402339C3 & 0x40) != 0 )
      {
        McTemplateK0qsq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_MEDIA_CONNECT_V1,
          v21,
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
          **(_DWORD **)a1);
      }
      IppNotifyInterfaceChange(a1, 1073746025, 0, (unsigned int)v26, 10);
    }
    if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
      IppStartRouterDiscovery(a1);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_22:
  if ( (byte_1402339C2 & 4) != 0 )
  {
    LODWORD(v25) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
    McTemplateK0qqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_SUBINTERFACE_CREATION,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      v25,
      OpaquePerProcessorContext);
  }
  return v11;
}
