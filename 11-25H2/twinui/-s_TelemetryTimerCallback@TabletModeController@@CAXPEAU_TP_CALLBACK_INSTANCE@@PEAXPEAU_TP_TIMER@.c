/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002BC50
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x18002BD30 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18002BDAC (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18002BDDC (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18002BFB8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18002C28C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeController::s_TelemetryTimerCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_TIMER a3)
{
  unsigned __int64 v4; // rdx
  unsigned __int8 v5; // cl
  __int64 v6; // rcx
  int v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 1;
  v8 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)a2 + 13) + 48LL))(a2 + 104, &v7, &v8);
  *((_DWORD *)a2 + 154) = v7;
  *((_DWORD *)a2 + 155) = v8;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)(a2 + 596));
  *((_DWORD *)a2 + 151) = *((_DWORD *)a2 + 152);
  *((_DWORD *)a2 + 152) = *((_DWORD *)a2 + 48) == 1;
  *((_DWORD *)a2 + 153) = -1;
  if ( TabletModeControllerTelemetry::IsEnabled(v5, v4) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v6,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)a2 + 154),
      *((unsigned int *)a2 + 149),
      *((unsigned int *)a2 + 150),
      *((unsigned int *)a2 + 151),
      *((_DWORD *)a2 + 152),
      *((_DWORD *)a2 + 153),
      *((_DWORD *)a2 + 154),
      *((_DWORD *)a2 + 155));
  }
  TabletModeController::UpdateAbsoluteTimer((TabletModeController *)a2);
}
