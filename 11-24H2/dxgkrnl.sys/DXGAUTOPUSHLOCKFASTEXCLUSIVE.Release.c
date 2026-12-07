/*
 * XREFs of ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 * Callers:
 *     ??1RAPID_HPD_MANAGER_2@@QEAA@XZ
 *     ?CreateTtmDeviceWorker@DXGSESSIONMGR@@CAXPEAX@Z
 *     ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?DestroyTtmDevice@DXGSESSIONMGR@@QEAAXPEAX@Z
 *     ?DisableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?DxgkMapUnmapProcessDebugBlob@@YAJIAEAPEAXPEA_K_N@Z
 *     ?EnableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?OnReEnableTimerFired@RAPID_HPD_MANAGER_2@@CAXPEAX@Z
 *     ?ReportConsoleSessionSwitchEvent@RAPID_HPD_MANAGER_2@@QEAAXXZ
 *     ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     ?TdrCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(unsigned __int64 **this)
{
  unsigned __int64 *v2; // rcx

  if ( *((_BYTE *)this + 8) )
  {
    v2 = *this;
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
    *((_BYTE *)this + 8) = 0;
  }
}
