/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeController::s_TelemetryTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v6 = 1;
  v7 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)Context + 13) + 48LL))(Context + 104, &v6, &v7);
  *((_DWORD *)Context + 154) = v6;
  *((_DWORD *)Context + 155) = v7;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(Context + 596));
  *((_DWORD *)Context + 151) = *((_DWORD *)Context + 152);
  *((_DWORD *)Context + 152) = *((_DWORD *)Context + 48) == 1;
  *((_DWORD *)Context + 153) = -1;
  if ( TabletModeControllerTelemetry::IsEnabled(v4) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v5,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)Context + 154),
      *((_DWORD *)Context + 149),
      *((_DWORD *)Context + 150),
      *((_DWORD *)Context + 151),
      *((_DWORD *)Context + 152),
      *((_DWORD *)Context + 153),
      *((_DWORD *)Context + 154),
      *((_DWORD *)Context + 155));
  }
  TabletModeController::UpdateAbsoluteTimer((TabletModeController *)Context);
}
