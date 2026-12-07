/*
 * XREFs of NdisMAllocateSharedMemory
 * Callers:
 *     ?ndisMQueuedAllocateSharedHandler@@YAXPEAX@Z
 * Callees:
 *     ??1NdisStatisticalStopwatch@@QEAA@XZ
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLq
 */

void __stdcall NdisMAllocateSharedMemory(
        NDIS_HANDLE MiniportAdapterHandle,
        ULONG Length,
        BOOLEAN Cached,
        PVOID *VirtualAddress,
        PNDIS_PHYSICAL_ADDRESS PhysicalAddress)
{
  ULONG_PTR v5; // rbx
  ULONG_PTR v8; // rbp
  __int64 v10; // r12
  KIRQL CurrentIrql; // al
  ULONG_PTR BugCheckParameter4; // r15
  unsigned int v13; // ecx
  unsigned int v14; // r15d
  __int64 v15; // r9
  __int64 (__fastcall *v16)(__int64, __int64, PNDIS_PHYSICAL_ADDRESS, __int64); // r10
  _BOOL8 v17; // rbp
  __int64 v18; // r12
  __int64 v19; // rax
  __int64 v20; // r14
  volatile signed __int64 *v21; // rcx
  __int64 v22; // rdx
  ULONG_PTR v23; // r14
  ULONG_PTR v24; // r14
  __int64 v25; // [rsp+30h] [rbp-48h]
  __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-30h]
  __int64 v28; // [rsp+80h] [rbp+8h]

  v5 = *((_QWORD *)MiniportAdapterHandle + 63);
  v8 = Length;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0x1Cu,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      MiniportAdapterHandle,
      Length);
  }
  _InterlockedIncrement64(&qword_140122010);
  LODWORD(v26) = 9;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  PhysicalAddress->LowPart = 0;
  PhysicalAddress->HighPart = 0;
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 4) != 0 )
  {
    *VirtualAddress = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = v8;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0x1Du,
        (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
        MiniportAdapterHandle,
        v25);
    }
    goto LABEL_29;
  }
  if ( !v5 )
  {
    goto LABEL_28;
  }
  v10 = *(_QWORD *)(v5 + 40);
  v28 = v10;
  CurrentIrql = KeGetCurrentIrql();
  BugCheckParameter4 = CurrentIrql;
  if ( CurrentIrql >= 2u )
  {
    DbgPrintEx(
      0x78u,
      0,
      " ***NDIS*** : Miniport %Z - %s\n",
      *((_QWORD *)MiniportAdapterHandle + 482),
      "Allocating Shared Memory at raised IRQL");
    KeBugCheckEx(0x7Cu, 1uLL, (ULONG_PTR)MiniportAdapterHandle, v8, BugCheckParameter4);
  }
  v13 = 72;
  if ( (unsigned int)v8 >= 0x48 )
  {
    v13 = v8;
  }
  if ( v13 + ndisDmaAlignment + 8 < v13 )
  {
LABEL_28:
    *VirtualAddress = 0LL;
    goto LABEL_29;
  }
  v14 = (v13 + ndisDmaAlignment - 1) & ~(ndisDmaAlignment - 1);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&SharedMemoryResource, 1u);
  v16 = *(__int64 (__fastcall **)(__int64, __int64, PNDIS_PHYSICAL_ADDRESS, __int64))(*(_QWORD *)(v10 + 8) + 16LL);
  v17 = Cached != 0;
  if ( *(_DWORD *)(v5 + 4 * v17 + 120) >= v14 )
  {
    v20 = (Cached != 0) + 13LL;
    v18 = (Cached != 0) + 16LL;
  }
  else
  {
    LOBYTE(v15) = Cached;
    if ( (unsigned __int64)v14 + 8 >= 0x1000 )
    {
      *VirtualAddress = (PVOID)v16(v10, v14, PhysicalAddress, v15);
      goto LABEL_26;
    }
    v18 = (Cached != 0) + 16LL;
    v19 = v16(v28, 4096LL, (PNDIS_PHYSICAL_ADDRESS)(v5 + 8 * v18), v15);
    v20 = (Cached != 0) + 13LL;
    *(_QWORD *)(v5 + 8 * v20) = v19;
    if ( !v19 )
    {
      *(_DWORD *)(v5 + 4 * v17 + 120) = 0;
      *VirtualAddress = 0LL;
      goto LABEL_17;
    }
    *(_DWORD *)(v19 + 4092) = 0;
    *(_DWORD *)(v19 + 4088) = 1752384590;
    *(_DWORD *)(v5 + 4 * v17 + 120) = 4088;
  }
  v23 = *(_QWORD *)(v5 + 8 * v20);
  if ( *(_DWORD *)(v23 + 4088) != 1752384590 )
  {
    DbgPrintEx(
      0x78u,
      0,
      " ***NDIS*** : Miniport %Z - %s\n",
      *((_QWORD *)MiniportAdapterHandle + 482),
      "Overwrote past allocated shared memory");
    KeBugCheckEx(0x7Cu, 2uLL, (ULONG_PTR)MiniportAdapterHandle, v23, v5);
  }
  ++*(_DWORD *)(v23 + 4092);
  v24 = v23 - *(unsigned int *)(v5 + 4 * v17 + 120);
  *VirtualAddress = (PVOID)(v24 + 4088);
  PhysicalAddress->QuadPart = *(_QWORD *)(v5 + 8 * v18) + (((_DWORD)v24 + 4088) & 0xFFF);
  *(_DWORD *)(v5 + 4 * v17 + 120) -= v14;
LABEL_26:
  if ( *VirtualAddress )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 88));
    v21 = (volatile signed __int64 *)&unk_140122020;
    goto LABEL_18;
  }
LABEL_17:
  v21 = (volatile signed __int64 *)&unk_140122028;
LABEL_18:
  _InterlockedAdd64(v21, v14);
  ExReleaseResourceLite(&SharedMemoryResource);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v25) = v14;
    WPP_RECORDER_SF_qLq(
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      0x15u,
      0x1Fu,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      MiniportAdapterHandle,
      v25,
      *VirtualAddress,
      v26,
      PerformanceCounter.QuadPart);
  }
  KeLeaveCriticalRegion();
LABEL_29:
  NdisStatisticalStopwatch::~NdisStatisticalStopwatch((NdisStatisticalStopwatch *)&v26);
}
