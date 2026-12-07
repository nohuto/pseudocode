/*
 * XREFs of ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 * Callers:
 *     ??1RAPID_HPD_MANAGER_2@@QEAA@XZ
 *     ?CreateTtmDeviceWorker@DXGSESSIONMGR@@CAXPEAX@Z
 *     ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?DestroyTtmDevice@DXGSESSIONMGR@@QEAAXPEAX@Z
 *     ?DestroyTtmDeviceWorker@DXGSESSIONMGR@@CAXPEAX@Z
 *     ?DisableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?DxgkMapUnmapProcessDebugBlob@@YAJIAEAPEAXPEA_K_N@Z
 *     ?EnableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?OnReEnableTimerFired@RAPID_HPD_MANAGER_2@@CAXPEAX@Z
 *     ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 *     ?ReportConsoleSessionSwitchEvent@RAPID_HPD_MANAGER_2@@QEAAXXZ
 *     ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     ?TdrCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

DXGAUTOPUSHLOCKFASTEXCLUSIVE *__fastcall DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
        DXGAUTOPUSHLOCKFASTEXCLUSIVE *this,
        struct DXGPUSHLOCKFAST *a2)
{
  DXGAUTOPUSHLOCKFASTEXCLUSIVE *result; // rax

  *(_QWORD *)this = a2;
  *((_BYTE *)this + 8) = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a2, 0);
  *((_QWORD *)a2 + 1) = KeGetCurrentThread();
  result = this;
  *((_BYTE *)this + 8) = 1;
  return result;
}
