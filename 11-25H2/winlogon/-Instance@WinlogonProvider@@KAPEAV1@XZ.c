/*
 * XREFs of ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140017210 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ??$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AEAK@Z @ 0x14002C700 (--$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AE.c)
 *     ?FallbackTelemetryCallback@WinlogonProvider@@SAX_NAEBUFailureInfo@wil@@@Z @ 0x140038270 (-FallbackTelemetryCallback@WinlogonProvider@@SAX_NAEBUFailureInfo@wil@@@Z.c)
 *     ??$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z @ 0x1400388D0 (--$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048500 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140058E80 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x140062D74 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x140093884 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140093A34 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x14002D5C4 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x140066184 (atexit.c)
 */

struct WinlogonProvider *WinlogonProvider::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 )
  {
    qword_1400E3B90 = 0LL;
    dword_1400E3B9C = 0;
    v4 = &qword_1400E3B88;
    qword_1400E3B88 = (__int64)&wil::details::FeatureLogging::`vftable';
    v1 = &`WinlogonProvider::Instance'::`2'::wrapper;
    byte_1400E3B98 = 0;
    qword_1400E3BA0 = (__int64)&`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v1);
  }
  return (struct WinlogonProvider *)v4;
}
