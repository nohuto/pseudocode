/*
 * XREFs of ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180016EF4
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180016840 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180017138 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x1801E9BCC (-InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSettings(__int64 a1, _OWORD *a2)
{
  char v4; // bl
  ULONG v6; // eax
  ULONG v7; // eax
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
      memset(&EnableParameters.SourceId + 1, 0, 20);
      *(_QWORD *)&EnableParameters.EnableProperty = 0LL;
      EnableParameters.Version = 1;
      v11 = CitControlGuid;
      v11.Data2 = 12;
      EnableParameters.SourceId = v11;
      v6 = EnableTraceEx2(TraceHandle[0], &ProviderId, 2u, 0, 0x800uLL, 0LL, 0, &EnableParameters);
      if ( v6 )
      {
        v4 = 0;
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x180,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v6,
          MatchAnyKeyword);
      }
      v7 = StopTraceW(TraceHandle[0], 0LL, &Properties);
      if ( v7 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)v7,
          MatchAnyKeyword);
    }
  }
  return v4;
}
