/*
 * XREFs of ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x1801D1B84
 * Callers:
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x1801D0B44 (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B55C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x1801D0AB8 (-InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 */

char Microsoft::Diagnostics::OsEvents::RequestStateCapture(void)
{
  char v0; // di
  ULONG started; // eax
  GUID *p_ProviderId; // rbx
  __int64 v3; // rsi
  ULONG v4; // eax
  __int64 v5; // rdx
  ULONG64 TraceHandle[2]; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR InstanceName[68]; // [rsp+C8h] [rbp-38h] BYREF
  GUID ProviderId; // [rsp+150h] [rbp+50h] BYREF
  int v11; // [rsp+160h] [rbp+60h]
  int v12; // [rsp+164h] [rbp+64h]
  int v13; // [rsp+168h] [rbp+68h]
  int v14; // [rsp+16Ch] [rbp+6Ch]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  memset_0(&Properties, 0, 0xF8uLL);
  Microsoft::Diagnostics::OsEvents::InitializeSessionInfo((wchar_t *)&Properties);
  TraceHandle[0] = -1LL;
  v0 = 0;
  started = StartTraceW(TraceHandle, InstanceName, &Properties);
  if ( started )
  {
    v5 = 647LL;
    goto LABEL_9;
  }
  ProviderId.Data1 = 674889620;
  p_ProviderId = &ProviderId;
  *(_DWORD *)&ProviderId.Data2 = 1310428946;
  v3 = 2LL;
  *(_DWORD *)ProviderId.Data4 = 2058347394;
  v0 = 1;
  *(_DWORD *)&ProviderId.Data4[4] = 256211703;
  v11 = 1673308065;
  v12 = 1319598060;
  v13 = -744959851;
  v14 = -135544592;
  do
  {
    v4 = EnableTraceEx2(TraceHandle[0], p_ProviderId, 2u, 0, 0x800000000003uLL, 0LL, 0, 0LL);
    if ( v4 )
    {
      v0 = 0;
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0x27A,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
        (const char *)v4);
    }
    ++p_ProviderId;
    --v3;
  }
  while ( v3 );
  started = StopTraceW(TraceHandle[0], 0LL, &Properties);
  if ( started )
  {
    v5 = 642LL;
LABEL_9:
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)started);
  }
  return v0;
}
