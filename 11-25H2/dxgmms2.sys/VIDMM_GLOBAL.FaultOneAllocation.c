/*
 * XREFs of ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?FaultAllDemotableAllocations@VIDMM_DEVICE@@QEAAXPEBV1@GGW4VIDMM_PLACEMENT_RESTRICTION@@IPEAIPEA_KPEA_N@Z
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?PurgeContent@VIDMM_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@PEA_K@Z
 *     ?SuspendCpuAccess@VIDMM_SEGMENT@@QEAAJXZ
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?FaultCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::FaultOneAllocation(VIDMM_GLOBAL *this, VIDMM_DEVICE **a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rsi
  ADAPTER_RENDER ***v6; // r14
  VIDMM_DEVICE *v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rax

  v4 = *(__int64 **)*a2;
  v5 = *v4;
  v6 = *(ADAPTER_RENDER ****)(*((_QWORD *)this + 5029) + 8 * (v4[3] & 0x3F));
  VIDMM_DEVICE::RemoveCommitment(a2[1], (__int64 **)a2, 0);
  if ( !*((_DWORD *)v4 + 19) )
  {
    v7 = (VIDMM_DEVICE *)v4[52];
    if ( (*(_DWORD *)v7 & 0x40000000) == 0 && !*((_DWORD *)v7 + 4) && (*(_DWORD *)v4[52] & 0x20000) == 0 )
    {
      VIDMM_SEGMENT::MarkResourcesForEviction(*(VIDMM_SEGMENT ****)(v5 + 64), *(struct VIDMM_GLOBAL_ALLOC **)v5);
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer((__int64)v7, &EventMarkAllocation, v8, a2);
      }
      v9 = *(_QWORD *)(v5 + 16);
      _InterlockedIncrement((volatile signed __int32 *)this + 1798);
      _InterlockedAdd64((volatile signed __int64 *)this + 900, v9);
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2[1] + 1) + 112LL) & 2) != 0 && *((_DWORD *)v4 + 18) == 1 )
  {
    VIDMM_PHYSICAL_ADAPTER::EvictResources(v6, (struct VIDMM_PHYSICAL_ALLOC *)v5, 1u, 0, 0, 0LL);
  }
  VIDMM_DEVICE::FaultCommitment(v7, (struct VIDMM_ALLOC *)a2);
}
