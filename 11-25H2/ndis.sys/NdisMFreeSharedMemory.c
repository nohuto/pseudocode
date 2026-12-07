/*
 * XREFs of NdisMFreeSharedMemory
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?Stop@NdisStatisticalStopwatch@@QEAA_KXZ
 *     ndisFreeSharedMemoryInternal
 *     WPP_RECORDER_SF_qLq
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisMFreeSharedMemory(
        NDIS_HANDLE MiniportAdapterHandle,
        ULONG Length,
        BOOLEAN Cached,
        PVOID VirtualAddress,
        NDIS_PHYSICAL_ADDRESS PhysicalAddress)
{
  unsigned __int64 v6; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER v14; // [rsp+48h] [rbp-20h]

  v6 = Length;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLq(
      WPP_GLOBAL_Control->AutoLogContext,
      *(__int64 *)&Length,
      0x15u,
      0x22u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      MiniportAdapterHandle,
      Length,
      VirtualAddress);
  }
  _InterlockedIncrement64(&qword_1401331D0);
  LODWORD(v13) = 13;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v14 = PerformanceCounter;
  _InterlockedAdd64(&qword_1401331E0, v6);
  if ( KeGetCurrentIrql() )
  {
    ndisReferenceMiniportNoCheck((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 0x42u);
    *((NDIS_PHYSICAL_ADDRESS *)VirtualAddress + 8) = PhysicalAddress;
    *((_QWORD *)VirtualAddress + 4) = MiniportAdapterHandle;
    *((_DWORD *)VirtualAddress + 10) = v6;
    *((_BYTE *)VirtualAddress + 44) = Cached;
    *((_QWORD *)VirtualAddress + 6) = VirtualAddress;
    *((_QWORD *)VirtualAddress + 2) = ndisMQueuedFreeSharedHandler;
    *((_QWORD *)VirtualAddress + 3) = VirtualAddress;
    *(_QWORD *)VirtualAddress = 0LL;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)VirtualAddress, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
  }
  else
  {
    ndisFreeSharedMemoryInternal(
      (ULONG_PTR)MiniportAdapterHandle,
      v6,
      Cached,
      (ULONG_PTR)VirtualAddress,
      PhysicalAddress.QuadPart);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v6;
    WPP_RECORDER_SF_qLq(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      0x15u,
      0x23u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      MiniportAdapterHandle,
      v11,
      VirtualAddress,
      v13,
      v14.QuadPart);
  }
  if ( PerformanceCounter.QuadPart )
  {
    NdisStatisticalStopwatch::Stop((NdisStatisticalStopwatch *)&v13);
  }
}
