/*
 * XREFs of ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002C78C
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18002C570 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B6BC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180192D24 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x1801D1278 (-InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSettings(__int64 a1, _OWORD *a2)
{
  char v4; // bl
  ULONG v5; // eax
  ULONG v6; // eax
  unsigned int MatchAnyKeyword; // [rsp+20h] [rbp-E0h]
  _BYTE v9[16]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG64 TraceHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  GUID v11; // [rsp+60h] [rbp-A0h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR InstanceName[68]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v9[0] = 0;
  v11 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggFlagsValueName;
  *(_OWORD *)TraceHandle = *a2;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(TraceHandle, &v11, a1, v9);
  v11 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggDPFlagsValueName;
  *(_OWORD *)TraceHandle = *a2;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(TraceHandle, &v11, a1 + 8, v9);
  v11 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggPeriodValueName;
  *(_OWORD *)TraceHandle = *a2;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(TraceHandle, &v11, a1 + 16, v9);
  v11 = *(GUID *)&Microsoft::Diagnostics::OsEvents::k_CITAggBitPeriodValueName;
  *(_OWORD *)TraceHandle = *a2;
  Microsoft::Diagnostics::OsEvents::PropagateAISSetting(TraceHandle, &v11, a1 + 24, v9);
  v4 = v9[0];
  if ( v9[0] )
  {
    memset_0(&Properties, 0, 0xF8uLL);
    Microsoft::Diagnostics::OsEvents::InitializeSessionInfo((struct Microsoft::Diagnostics::OsEvents::SessionInfo *)&Properties);
    TraceHandle[0] = -1LL;
    if ( !StartTraceW(TraceHandle, InstanceName, &Properties) )
    {
      *(_QWORD *)&EnableParameters.EnableProperty = 0LL;
      memset(&EnableParameters.SourceId + 1, 0, 20);
      EnableParameters.Version = 1;
      v11 = CitControlGuid;
      v11.Data2 = 12;
      EnableParameters.SourceId = v11;
      v5 = EnableTraceEx2(TraceHandle[0], &ProviderId, 2u, 0, 0x800uLL, 0LL, 0, &EnableParameters);
      if ( v5 )
      {
        v4 = 0;
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v5,
          MatchAnyKeyword);
      }
      v6 = StopTraceW(TraceHandle[0], 0LL, &Properties);
      if ( v6 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x18E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v6,
          MatchAnyKeyword);
    }
  }
  return v4;
}
