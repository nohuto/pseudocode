/*
 * XREFs of ??$AppLaunched@W4Location@PerfTrack@@PEBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Location@1@$$QEAPEBG@Z
 * Callers:
 *     ?LaunchOrCloseAppAsync@CortanaStoreAppExperienceManager@@UEAAJXZ
 * Callees:
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG_N@Z
 *     ?get@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAAPEAVAppLaunchTelemetry@PerfTrack@@P6AXXZ@Z
 */

char __fastcall PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const *>(
        int *a1,
        const WCHAR **a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // r8
  __int64 v7; // rcx
  char v8; // r9

  v4 = wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_15efdcdc02dcce07b3179f5b4d1fe0a3_::_lambda_invoker_cdecl_);
  v6 = (_DWORD *)v4[1];
  if ( v6 && *v6 )
  {
    wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::get(
      v5,
      (void (__cdecl *)())_lambda_15efdcdc02dcce07b3179f5b4d1fe0a3_::_lambda_invoker_cdecl_);
    LOBYTE(v4) = PerfTrack::AppLaunchTelemetry::AppLaunched_(v7, *a1, *a2, v8);
  }
  return (char)v4;
}
