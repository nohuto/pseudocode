/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18035AA00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18002BDAC (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18002BDDC (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18002BFB8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18002C28C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // r8
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 17) )
  {
    v3 = *((_BYTE *)this + 104);
    *((_BYTE *)this + 104) = a2 != 0;
    if ( (a2 != 0) != v3 )
    {
      v4 = 1;
      v8 = 1;
      v9 = 1;
      (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this - 5) + 48LL))((char *)this - 40, &v8, &v9);
      *((_DWORD *)this + 118) = v8;
      *((_DWORD *)this + 119) = v9;
      TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 452));
      *((_DWORD *)this + 115) = *((_DWORD *)this + 116);
      *((_DWORD *)this + 116) = *((_DWORD *)this + 12) == 1;
      *((_DWORD *)this + 117) = -1;
      if ( TabletModeControllerTelemetry::IsEnabled(v5) )
      {
        wil::details::static_lazy<TabletModeControllerTelemetry>::get(
          v6,
          (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
        TabletModeControllerTelemetry::TabletModeCSMEvent_(
          *((unsigned int *)this + 118),
          *((_DWORD *)this + 113),
          *((_DWORD *)this + 114),
          *((_DWORD *)this + 115),
          *((_DWORD *)this + 116),
          *((_DWORD *)this + 117),
          *((_DWORD *)this + 118),
          *((_DWORD *)this + 119));
      }
      if ( *((_BYTE *)this + 104) )
      {
        if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || v8 != 1 )
          v4 = 0;
        *((_BYTE *)this + 105) = v4;
      }
      else if ( *((_BYTE *)this + 105) )
      {
        *((_BYTE *)this + 105) = 0;
      }
    }
  }
  return 0LL;
}
