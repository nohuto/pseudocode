/*
 * XREFs of ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18003CA04
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180059FA0 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18010DE34 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A744 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A784 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B36C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18003CAB0 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_ComputeScreenMode(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  enum DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 *v9; // rax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 272);
  v2 = 1;
  v11 = 1;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 32LL))(v1, &v11);
  if ( v11 <= 1 )
  {
    DisplayProjectionMode = CcdGetDisplayProjectionMode();
    if ( ProjectionManagerTelemetry::IsEnabled(v7) )
    {
      v9 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
             v8,
             (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v9,
        L"CProjectionManager::_ComputeScreenMode - current screen mode = %d",
        (unsigned int)DisplayProjectionMode);
    }
    if ( DisplayProjectionMode == DISPLAYCONFIG_TOPOLOGY_CLONE )
      return 2;
  }
  else
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v3) )
    {
      v5 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
             v4,
             (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v5,
        L"CProjectionManager::_ComputeScreenMode - monitor count = %d",
        v11);
    }
    return 3;
  }
  return v2;
}
