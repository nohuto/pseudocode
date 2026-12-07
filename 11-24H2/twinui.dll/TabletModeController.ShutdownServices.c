/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  _TP_TIMER *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = (_TP_TIMER *)*((_QWORD *)this + 92);
  if ( v3 )
  {
    SetThreadpoolTimer(v3, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 92), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 92));
    *((_QWORD *)this + 92) = 0LL;
  }
  v7 = 1;
  v8 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this + 8) + 48LL))((char *)this + 64, &v7, &v8);
  *((_DWORD *)this + 144) = v7;
  *((_DWORD *)this + 145) = v8;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 556));
  *((_DWORD *)this + 141) = *((_DWORD *)this + 142);
  *((_DWORD *)this + 142) = *((_DWORD *)this + 38) == 1;
  *((_DWORD *)this + 143) = 11;
  if ( TabletModeControllerTelemetry::IsEnabled(v4) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v5,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)this + 144),
      *((_DWORD *)this + 139),
      *((_DWORD *)this + 140),
      *((_DWORD *)this + 141),
      *((_DWORD *)this + 142),
      *((_DWORD *)this + 143),
      *((_DWORD *)this + 144),
      *((_DWORD *)this + 145));
  }
  return 0LL;
}
