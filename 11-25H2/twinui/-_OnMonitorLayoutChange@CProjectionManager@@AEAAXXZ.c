/*
 * XREFs of ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18010DB44
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800C8560 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x1802C5960 (-DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1802C9608 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A754 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A794 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B37C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18003CA14 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18005A03C (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 */

void __fastcall CProjectionManager::_OnMonitorLayoutChange(CProjectionManager *this)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v3; // esi
  __int64 v4; // rcx
  unsigned int v5; // ebp
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 *v8; // rax

  v2 = (RTL_SRWLOCK *)((char *)this + 256);
  v3 = CProjectionManager::_ComputeScreenMode((__int64)this);
  AcquireSRWLockExclusive(v2);
  v5 = *((_DWORD *)this + 62);
  *((_DWORD *)this + 62) = v3;
  v6 = 0;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( ProjectionManagerTelemetry::IsEnabled(v4) )
  {
    v8 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v7,
           (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v8,
      L"CProjectionManager::_OnMonitorLayoutChange - previous screenMode: %d, current screenMode: %d",
      v5,
      v3);
  }
  if ( (v3 == 1) != (v5 == 1) || !v5 )
  {
    LOBYTE(v6) = v3 != 1;
    CProjectionManager::_s_NotifySecondScreenAvailability(v6);
  }
}
