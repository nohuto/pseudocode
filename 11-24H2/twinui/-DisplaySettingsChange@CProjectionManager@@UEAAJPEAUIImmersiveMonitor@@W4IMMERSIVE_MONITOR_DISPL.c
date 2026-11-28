/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800C8A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A744 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A784 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B36C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18010DE34 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1802C6638 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x1802C72B4 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rcx
  int v16; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveApplication *v17; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 + 120) )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(a1) )
    {
      v7 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
             v6,
             (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v7,
        L"CProjectionManager::DisplaySettingsChange(%d)",
        a3);
    }
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)(a1 - 144));
    if ( (a3 & 0x20) != 0 )
    {
      v8 = *(_QWORD *)a2;
      v16 = 0;
      if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(v8 + 48))(a2, &v16) >= 0 && !v16 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v9) )
        {
          v11 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v10,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v11,
            L"CProjectionManager::DisplaySettingsChange - single monitor disconnected.");
        }
        v17 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        while ( (int)CProjectingAppList::FindProjectedViewOnMonitor((CProjectingAppList *)(a1 + 56), a2, &v17) >= 0 )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v14) )
          {
            v13 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v12,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v13,
              L"CProjectionManager::DisplaySettingsChange - close projected view on disconnected monitor");
          }
          CProjectingAppList::Remove((CProjectingAppList *)(a1 + 56), v17);
          (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, _QWORD))(**(_QWORD **)(a1 + 136) + 56LL))(
            *(_QWORD *)(a1 + 136),
            v17,
            0LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      }
    }
  }
  return 0LL;
}
