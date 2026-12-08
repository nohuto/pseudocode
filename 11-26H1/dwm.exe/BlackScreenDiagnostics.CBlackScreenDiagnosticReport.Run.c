/*
 * XREFs of ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callers:
 *     ?RunDiagnostics@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@SAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA@XZ
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DoDisplayModeReset@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXAEBU_GUID@@@Z
 *     ?GetVidPnOwner@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAPEBGXZ
 *     ?SetReportParameter@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAAXKPEBG@Z
 *     ?TryInit@CWatsonErrorReporting@BlackScreenDiagnostics@@AEAA_NXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 *     BlackScreenDiagnostics::GetDwmFrontBufferBitsColor
 *     BlackScreenDiagnostics::TriggerGraphicsCollection
 *     IsWerReportCreatePresent
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

void __fastcall BlackScreenDiagnostics::CBlackScreenDiagnosticReport::Run(
        BlackScreenDiagnostics::CBlackScreenDiagnosticReport *a1,
        int a2,
        char a3,
        struct _GUID *a4)
{
  struct _GUID v7; // xmm0
  DWORD CurrentProcessId; // eax
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  const unsigned __int16 *v13; // r14
  BlackScreenDiagnostics::CBlackScreenDiagnosticReport *v14; // rcx
  const WCHAR *v15; // rbx
  HRESULT v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const unsigned __int16 *VidPnOwner; // rax
  const unsigned __int16 *v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  const unsigned __int16 *v26; // rbx
  HANDLE CurrentProcess; // rax
  HRESULT v28; // eax
  __int64 v29; // rcx
  bool v30; // al
  const unsigned __int16 *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  HRESULT v35; // eax
  __int64 v36; // rcx
  _WER_SUBMIT_RESULT pSubmitResult[2]; // [rsp+40h] [rbp-C0h] BYREF
  RPC_WSTR StringUuid; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID Buffer; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pSessionId[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v42[4]; // [rsp+70h] [rbp-90h] BYREF
  HREPORT hReportHandle; // [rsp+90h] [rbp-70h] BYREF
  bool v44; // [rsp+98h] [rbp-68h]
  _QWORD v45[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v46[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v47[4]; // [rsp+E0h] [rbp-20h] BYREF

  if ( (a3 & 3) == 0 )
  {
    goto LABEL_48;
  }
  if ( a2 == 1 )
  {
    goto LABEL_11;
  }
  v7 = *a4;
  pSessionId[1] = 0;
  Buffer = v7;
  pSessionId[0] = 1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId[1]);
  v9 = RtlPublishWnfStateData(WNF_DWM_DUMP_REQUEST, 0LL, &Buffer, 0x18u, 0LL) | 0x10000000;
  if ( v9 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs(v10, v9, 0);
  }
  v11 = RtlPublishWnfStateData(WNF_DWM_DUMP_REQUEST_FOR_SERVICE, 0LL, &Buffer, 0x18u, 0LL) | 0x10000000;
  if ( v11 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs(v12, v11, 0);
  }
  if ( !a2 )
  {
    v13 = L"Hotkey";
    goto LABEL_12;
  }
  if ( a2 == 1 )
  {
LABEL_11:
    v13 = L"LongPowerButtonHold";
    goto LABEL_12;
  }
  v13 = L"Unknown";
LABEL_12:
  hReportHandle = 0LL;
  v44 = IsWerReportCreatePresent() != 0;
  std::wstring::wstring(v45, (__int64)L"WindowsBlackScreenDiagnosticsV1");
  std::wstring::wstring(v46, (__int64)L"Black Screen - User Reported");
  std::wstring::wstring(v47, (__int64)L"The user has invoked the Black Screen Diagnostics Tool to generate this report");
  StringUuid = 0LL;
  if ( !UuidToStringW(a4, &StringUuid) )
  {
    v15 = StringUuid;
    if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(&hReportHandle) )
    {
      v16 = WerRegisterCustomMetadata(L"BlackScreenInstanceGuid", v15);
      if ( v16 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgs(v17, v16, 0);
      }
    }
    RpcStringFreeW(&StringUuid);
  }
  if ( (a3 & 2) != 0 )
  {
    if ( (unsigned int)dword_1400180D8 > 5 && tlgKeywordOn((__int64)&dword_1400180D8, 0x800000000000LL) )
    {
      *(_QWORD *)pSubmitResult = a4;
      v39 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
        v18,
        byte_140013B37,
        v19,
        v20,
        (__int64)&v39,
        (__int64 *)pSubmitResult);
    }
    BlackScreenDiagnostics::TriggerGraphicsCollection(0, 1u, (__int128 *)a4);
  }
  VidPnOwner = BlackScreenDiagnostics::CBlackScreenDiagnosticReport::GetVidPnOwner(v14);
  pSubmitResult[0] = 0;
  v22 = VidPnOwner;
  BlackScreenDiagnostics::GetDwmFrontBufferBitsColor(v24, v23, v25, (int *)pSubmitResult);
  switch ( pSubmitResult[0] )
  {
    case WerReportQueued:
      v26 = L"BlackBits";
      break;
    case WerReportUploaded:
      v26 = L"ColorBits";
      break;
    case WerReportDebug:
      v26 = L"CaptureBitsFailure";
      break;
    case WerReportFailed:
      v26 = L"FileMappingFailure";
      break;
    case WerDisabled:
      v26 = L"CheckBlackFailure";
      break;
    default:
      v26 = L"Unknown";
      break;
  }
  if ( (a3 & 1) != 0 && BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(&hReportHandle) )
  {
    CurrentProcess = GetCurrentProcess();
    v28 = WerReportAddDump(hReportHandle, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
    if ( v28 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs(v29, v28, 0);
    }
  }
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 0, v22);
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 1u, L"Unknown");
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 2u, v26);
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 3u, v13);
  std::wstring::wstring((__int64)v42);
  BlackScreenDiagnostics::GetCurrentProcessVersionInfo((char *)v42);
  v30 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)v42);
  v31 = (const unsigned __int16 *)v42;
  if ( v30 )
  {
    v31 = v42[0];
  }
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 4u, v31);
  pSubmitResult[0] = WerSubmitResultMax;
  if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(&hReportHandle) )
  {
    WerReportSubmit(hReportHandle, WerConsentNotAsked, 4u, pSubmitResult);
  }
  if ( (unsigned int)dword_1400180D8 > 5 && tlgKeywordOn((__int64)&dword_1400180D8, 0x800000000000LL) )
  {
    v39 = (__int64)a4;
    *(_QWORD *)pSubmitResult = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
      v32,
      byte_140013A8B,
      v33,
      v34,
      (__int64)pSubmitResult,
      &v39);
  }
  if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(&hReportHandle) )
  {
    v35 = WerUnregisterCustomMetadata(L"BlackScreenInstanceGuid");
    if ( v35 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs(v36, v35, 0);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v42);
  BlackScreenDiagnostics::CWatsonErrorReporting::~CWatsonErrorReporting((BlackScreenDiagnostics::CWatsonErrorReporting *)&hReportHandle);
LABEL_48:
  if ( (a3 & 4) != 0 )
  {
    BlackScreenDiagnostics::CBlackScreenDiagnosticReport::DoDisplayModeReset(a1, a4);
  }
}
