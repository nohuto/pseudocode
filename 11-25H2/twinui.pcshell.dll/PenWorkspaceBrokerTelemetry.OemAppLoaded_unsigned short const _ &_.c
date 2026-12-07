/*
 * XREFs of ??$OemAppLoaded@AEAPEBG@PenWorkspaceBrokerTelemetry@@SAXAEAPEBG@Z
 * Callers:
 *     ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z
 * Callees:
 *     ?get@?$static_lazy@VPenWorkspaceBrokerTelemetry@@@details@wil@@QEAAPEAVPenWorkspaceBrokerTelemetry@@P6AXXZ@Z
 *     ?OemAppLoaded_@PenWorkspaceBrokerTelemetry@@QEAAXPEBG@Z
 */

void __fastcall PenWorkspaceBrokerTelemetry::OemAppLoaded<unsigned short const * &>(const unsigned __int16 **a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // r8
  const WCHAR *v4; // rcx

  v3 = (_DWORD *)wil::details::static_lazy<PenWorkspaceBrokerTelemetry>::get(
                   (__int64)a1,
                   (void (__cdecl *)())_lambda_147e36a80022279d49a89264b6535513_::_lambda_invoker_cdecl_)[1];
  if ( v3 )
  {
    if ( *v3 )
    {
      wil::details::static_lazy<PenWorkspaceBrokerTelemetry>::get(
        v2,
        (void (__cdecl *)())_lambda_147e36a80022279d49a89264b6535513_::_lambda_invoker_cdecl_);
      PenWorkspaceBrokerTelemetry::OemAppLoaded_(v4, *a1);
    }
  }
}
