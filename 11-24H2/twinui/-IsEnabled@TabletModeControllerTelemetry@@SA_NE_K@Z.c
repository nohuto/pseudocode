/*
 * XREFs of ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18002BD9C
 * Callers:
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18002BB10 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002BC40 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800A9160 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800F4570 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator() @ 0x18035A840 (_lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_--operator().c)
 *     wistd::__function::__func__lambda_6215b3befb078c3e88e2f21a8afd9af4__void___cdecl(bool_const_&)_::operator() @ 0x18035AAD0 (wistd--__function--__func__lambda_6215b3befb078c3e88e2f21a8afd9af4__void___cdecl(bool_const_-)_-.c)
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18035B720 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18002BDCC (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 */

bool __fastcall TabletModeControllerTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx
  bool result; // al

  v1 = *(_DWORD **)(wil::details::static_lazy<TabletModeControllerTelemetry>::get(
                      a1,
                      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_)
                  + 8);
  result = 0;
  if ( v1 )
    return *v1 != 0;
  return result;
}
