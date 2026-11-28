/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18002BB10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18002BD9C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18002BDCC (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18002BFA8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18002C27C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, struct IProfferService *a2)
{
  _TP_TIMER *v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int8 v5; // cl
  __int64 v6; // rcx
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v3 = (_TP_TIMER *)*((_QWORD *)this + 92);
  if ( v3 )
  {
    SetThreadpoolTimer(v3, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 92), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 92));
    *((_QWORD *)this + 92) = 0LL;
  }
  v8 = 1;
  v9 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this + 8) + 48LL))((char *)this + 64, &v8, &v9);
  *((_DWORD *)this + 144) = v8;
  *((_DWORD *)this + 145) = v9;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 556));
  *((_DWORD *)this + 141) = *((_DWORD *)this + 142);
  *((_DWORD *)this + 142) = *((_DWORD *)this + 38) == 1;
  *((_DWORD *)this + 143) = 11;
  if ( TabletModeControllerTelemetry::IsEnabled(v5, v4) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v6,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)this + 144),
      *((unsigned int *)this + 139),
      *((unsigned int *)this + 140),
      *((unsigned int *)this + 141),
      *((_DWORD *)this + 142),
      *((_DWORD *)this + 143),
      *((_DWORD *)this + 144),
      *((_DWORD *)this + 145));
  }
  return 0LL;
}
