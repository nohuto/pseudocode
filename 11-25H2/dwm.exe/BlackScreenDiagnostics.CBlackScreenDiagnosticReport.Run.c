/*
 * XREFs of ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callers:
 *     ?RunDiagnostics@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@SAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA@XZ
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?DoDisplayModeReset@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXAEBU_GUID@@@Z
 *     ?SetReportParameter@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAAXKPEBG@Z
 *     ?TryInit@CWatsonErrorReporting@BlackScreenDiagnostics@@AEAA_NXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 *     BlackScreenDiagnostics::GetDwmFrontBufferBitsColor
 *     BlackScreenDiagnostics::GetVidPnOwnership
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
  UUID v7; // xmm0
  DWORD CurrentProcessId; // eax
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  const unsigned __int16 *v13; // r15
  const WCHAR *v14; // rbx
  HRESULT v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  const unsigned __int16 *v23; // rbx
  const unsigned __int16 *v24; // rdi
  HANDLE CurrentProcess; // rax
  HRESULT v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  const unsigned __int16 *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  HRESULT v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  _WER_SUBMIT_RESULT pSubmitResult[2]; // [rsp+40h] [rbp-C0h] BYREF
  RPC_WSTR StringUuid; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  UUID Buffer; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pSessionId[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v46[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  HREPORT hReportHandle; // [rsp+90h] [rbp-70h] BYREF
  bool v49; // [rsp+98h] [rbp-68h]
  _QWORD v50[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v51[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v52[4]; // [rsp+E0h] [rbp-20h] BYREF

  if ( (a3 & 3) == 0 )
  {
    goto LABEL_63;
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
  v49 = IsWerReportCreatePresent() != 0;
  std::wstring::wstring(v50, L"WindowsBlackScreenDiagnosticsV1");
  std::wstring::wstring(v51, L"Black Screen - User Reported");
  std::wstring::wstring(v52, L"The user has invoked the Black Screen Diagnostics Tool to generate this report");
  StringUuid = 0LL;
  if ( !UuidToStringW(a4, &StringUuid) )
  {
    v14 = StringUuid;
    if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(&hReportHandle) )
    {
      v15 = WerRegisterCustomMetadata(L"BlackScreenInstanceGuid", v14);
      if ( v15 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgs(v16, v15, 0);
      }
    }
    RpcStringFreeW(&StringUuid);
  }
  if ( (a3 & 2) != 0 )
  {
    if ( (unsigned int)dword_1400180D8 > 5 && tlgKeywordOn((__int64)&dword_1400180D8, 0x800000000000LL) )
    {
      *(_QWORD *)pSubmitResult = a4;
      v43 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
        v17,
        byte_140013D4F,
        v18,
        v19,
        (__int64)&v43,
        (__int64 *)pSubmitResult);
    }
    BlackScreenDiagnostics::TriggerGraphicsCollection(0, 1u, (__int128 *)a4);
  }
  pSubmitResult[0] = 0;
  BlackScreenDiagnostics::GetVidPnOwnership(pSubmitResult);
  v22 = (unsigned int)(pSubmitResult[0] - 1);
  if ( pSubmitResult[0] == WerReportQueued )
  {
    v23 = L"DWM";
  }
  else
  {
    v22 = (unsigned int)(pSubmitResult[0] - 2);
    if ( pSubmitResult[0] == WerReportUploaded )
    {
      v23 = L"NotDWM";
    }
    else
    {
      v22 = (unsigned int)(pSubmitResult[0] - 3);
      if ( pSubmitResult[0] == WerReportDebug )
      {
        v23 = L"None";
      }
      else
      {
        v22 = (unsigned int)(pSubmitResult[0] - 4);
        if ( pSubmitResult[0] == WerReportFailed )
        {
          v23 = L"NoVidPnPresent";
        }
        else
        {
          v22 = (unsigned int)(pSubmitResult[0] - 5);
          if ( pSubmitResult[0] == WerDisabled )
          {
            v23 = L"QueryDisplayConfigFailure";
          }
          else
          {
            v22 = (unsigned int)(pSubmitResult[0] - 6);
            if ( pSubmitResult[0] == WerReportCancelled )
            {
              v23 = L"OpenAdaptorFailure";
            }
            else if ( pSubmitResult[0] == WerDisabledQueue )
            {
              v23 = L"CheckVidPnExclusiveOwnershipFailure";
            }
            else
            {
              v23 = L"Unknown";
            }
          }
        }
      }
    }
  }
  pSubmitResult[0] = 0;
  BlackScreenDiagnostics::GetDwmFrontBufferBitsColor(v22, v20, v21, (int *)pSubmitResult);
  switch ( pSubmitResult[0] )
  {
    case WerReportQueued:
      v24 = L"BlackBits";
      break;
    case WerReportUploaded:
      v24 = L"ColorBits";
      break;
    case WerReportDebug:
      v24 = L"CaptureBitsFailure";
      break;
    case WerReportFailed:
      v24 = L"FileMappingFailure";
      break;
    case WerDisabled:
      v24 = L"CheckBlackFailure";
      break;
    default:
      v24 = L"Unknown";
      break;
  }
  if ( (a3 & 1) != 0 && BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(&hReportHandle) )
  {
    CurrentProcess = GetCurrentProcess();
    v26 = WerReportAddDump(hReportHandle, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
    if ( v26 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs(v27, v26, 0);
    }
  }
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 0, v23);
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 1u, L"Unknown");
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 2u, v24);
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 3u, v13);
  *(_OWORD *)v46 = 0LL;
  LOWORD(v46[0]) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  BlackScreenDiagnostics::GetCurrentProcessVersionInfo(v46, v28, v29);
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)v46, v30, (__int64)v46) )
  {
    v31 = v46[0];
  }
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(&hReportHandle, 4u, v31);
  pSubmitResult[0] = WerSubmitResultMax;
  if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(&hReportHandle) )
  {
    WerReportSubmit(hReportHandle, WerConsentNotAsked, 4u, pSubmitResult);
  }
  if ( (unsigned int)dword_1400180D8 > 5 && tlgKeywordOn((__int64)&dword_1400180D8, 0x800000000000LL) )
  {
    v43 = (__int64)a4;
    *(_QWORD *)pSubmitResult = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
      v32,
      byte_140013CA3,
      v33,
      v34,
      (__int64)pSubmitResult,
      &v43);
  }
  if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(&hReportHandle) )
  {
    v37 = WerUnregisterCustomMetadata(L"BlackScreenInstanceGuid");
    if ( v37 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs(v38, v37, 0);
    }
  }
  std::wstring::~wstring((__int64)v46, v35, v36);
  BlackScreenDiagnostics::CWatsonErrorReporting::~CWatsonErrorReporting(
    (BlackScreenDiagnostics::CWatsonErrorReporting *)&hReportHandle,
    v39,
    v40);
LABEL_63:
  if ( (a3 & 4) != 0 )
  {
    BlackScreenDiagnostics::CBlackScreenDiagnosticReport::DoDisplayModeReset(a1, a4);
  }
}
