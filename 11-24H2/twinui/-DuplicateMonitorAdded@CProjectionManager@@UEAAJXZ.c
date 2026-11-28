/*
 * XREFs of ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x1802C65F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A744 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A784 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B36C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18010DE34 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DuplicateMonitorAdded(CProjectionManager *this)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  if ( ProjectionManagerTelemetry::IsEnabled((__int64)this) )
  {
    v3 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v2,
           (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v3,
      L"CProjectionManager::DuplicateMonitorAdded");
  }
  CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 136));
  return 0LL;
}
