/*
 * XREFs of ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DdiControlDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_DXGKARG_CONTROLDIAGNOSTICREPORTING@@@Z
 *     ?DdiControlModeBehavior@DXGADAPTER@@QEAAJPEAU_DXGKARG_CONTROLMODEBEHAVIOR@@@Z
 *     ?DdiCreateContext@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATECONTEXT@@@Z
 *     ?DdiCreateDevice@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEDEVICE@@@Z
 *     ?DdiCreateDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEDOORBELL@@@Z
 *     ?DdiCreateHwQueue@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATEHWQUEUE@@@Z
 *     ?DdiDestroyContext@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?DdiDestroyDevice@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?DdiDestroyDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESTROYDOORBELL@@@Z
 *     ?DdiDestroyHwQueue@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?DdiGetNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?DdiIsSupportedVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ISSUPPORTEDVIDPN@@@Z
 *     ?DdiQueryDiagnosticTypesSupport@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYDIAGNOSTICTYPESSUPPORT@@@Z
 *     ?DdiRecommendFunctionalVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_RECOMMENDFUNCTIONALVIDPN@@@Z
 *     ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 *     ?DdiRenderKm@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDER@@@Z
 *     ?DdiSetTrackedWorkloadPowerLevel@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_SETTRACKEDWORKLOADPOWERLEVEL@@@Z
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PresentDisplayOnly@BLTQUEUE@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@IW4BltQueuePresentDisplayOnlySource@1@@Z
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGPROCESSDDILOCK *__fastcall DXGPROCESSDDILOCK::DXGPROCESSDDILOCK(DXGPROCESSDDILOCK *this, struct DXGPROCESS *a2)
{
  DXGPUSHLOCK *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v8; // rdx
  __int64 v9; // r8

  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 1) = ((unsigned __int64)a2 + 152) & -(__int64)(a2 != 0LL);
  if ( (((unsigned __int64)a2 + 152) & -(__int64)(a2 != 0LL)) != 0
    && *(struct _KTHREAD **)((((unsigned __int64)a2 + 152) & -(__int64)(a2 != 0LL)) + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          1512LL,
          v8,
          v9,
          0LL,
          2,
          -1,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          232,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( a2 )
  {
    v4 = (DXGPUSHLOCK *)*((_QWORD *)this + 1);
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0) )
    {
      DXGPUSHLOCK::LogEvent(v4, v5, v6);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
    }
    *((_QWORD *)v4 + 1) = KeGetCurrentThread();
    *((_DWORD *)this + 4) = 2;
  }
  return this;
}
