/*
 * XREFs of ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z
 *     _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator()
 *     wistd::__function::__func__lambda_6215b3befb078c3e88e2f21a8afd9af4__void___cdecl(bool_const_&)_::operator()
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 */

bool __fastcall TabletModeControllerTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx
  bool result; // al

  v1 = (_DWORD *)wil::details::static_lazy<TabletModeControllerTelemetry>::get(
                   a1,
                   (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_)[1];
  result = 0;
  if ( v1 )
  {
    return *v1 != 0;
  }
  return result;
}
