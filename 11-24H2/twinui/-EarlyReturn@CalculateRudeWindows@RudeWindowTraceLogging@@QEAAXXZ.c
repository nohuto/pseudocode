/*
 * XREFs of ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ @ 0x180013A30
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CE0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800142B0 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004087C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     atexit @ 0x180111440 (atexit.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending[2]; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  __int64 v7; // [rsp+40h] [rbp+7h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v10; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+64h] [rbp+2Bh]
  void *v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+70h] [rbp+37h]
  int v14; // [rsp+74h] [rbp+3Bh]
  __int64 *v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+80h] [rbp+47h]
  int v17; // [rsp+84h] [rbp+4Bh]

  Context = 0LL;
  fPending[0] = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, fPending, &Context)
    && fPending[0] )
  {
    qword_1804D10E8 = 0LL;
    dword_1804D10F4 = 0;
    Context = &qword_1804D10E0;
    qword_1804D10E0 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804D10F0 = 0;
    qword_1804D10F8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D10E0, qword_1804D10F8, v4);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D10E0);
  }
  v2 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v17 = 0;
    EventDescriptor.Keyword = 0LL;
    v3 = *((_QWORD *)this + 34);
    v15 = &v7;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v2 + 8);
    v7 = 0x1000000LL;
    v16 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v10 = *UserData;
    v12 = &unk_18047579F;
    v11 = 2;
    v13 = 31;
    v14 = 1;
    fPending[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(
      *(_QWORD *)(v2 + 32),
      &EventDescriptor,
      (LPCGUID)(v3 + 8),
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
