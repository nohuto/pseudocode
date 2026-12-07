/*
 * XREFs of ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 * Callers:
 *     DwmpCreateSessionProcess
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NXZ
 *     ?CleanupOldDwmProcess@@YAJXZ
 *     ?DoStackCaptureDirect@@YAXJI@Z
 *     ?LogonDwmAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z
 *     ?MapDwmVirtualAccountAndAdjustPrivileges@@YAJXZ
 *     ?ReportAggregatedValues@_unnamed_type_gDwmInitTelemetryAggregator_@@QEAAXXZ
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 *     DwmpSignalSessionShutdown
 *     IsDwmLockScreenUpdatesPresent
 *     IsDwmMonitorExtDwmProcessCreatedPresent
 *     IsWaitForInputIdlePresent
 *     memset_0
 */

__int64 __fastcall DwmpCreateSessionProcessWorker(LPVOID lpThreadParameter)
{
  unsigned int v1; // r14d
  HANDLE v2; // rsi
  int v3; // edi
  HANDLE v4; // rbx
  int v5; // eax
  HANDLE EventW; // rbx
  signed __int32 LastError; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  signed __int32 v11; // eax
  HANDLE hProcess; // rbx
  _unnamed_type_gDwmInitTelemetryAggregator_ *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-A0h] BYREF
  _TP_TIMER *v18[2]; // [rsp+78h] [rbp-88h] BYREF
  RTL_SRWLOCK SRWLock; // [rsp+88h] [rbp-78h] BYREF
  DWORD ProcessId; // [rsp+90h] [rbp-70h]
  char v21; // [rsp+98h] [rbp-68h]
  _STARTUPINFOW StartupInfo; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE hToken; // [rsp+150h] [rbp+50h] BYREF
  GUID *v24; // [rsp+158h] [rbp+58h] BYREF
  GUID *v25; // [rsp+160h] [rbp+60h] BYREF
  __int64 v26; // [rsp+168h] [rbp+68h] BYREF

  v1 = (unsigned int)lpThreadParameter;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  hToken = 0LL;
  StartupInfo.lpDesktop = L"Winsta0\\Default";
  v2 = 0LL;
  v21 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v18, 1u);
    v21 = 1;
  }
  AcquireSRWLockExclusive(&gDwmStateLock);
  dword_18001E718 = GetCurrentThreadId();
  if ( v1 && (!ghDwmProcess || GetProcessId(ghDwmProcess) != v1) )
  {
    v3 = 1;
    goto LABEL_53;
  }
  if ( ghDwmProcess )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
      && v21 )
    {
      v4 = ghDwmProcess;
      AcquireSRWLockExclusive(&SRWLock);
      ProcessId = GetProcessId(v4);
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v5 = CleanupOldDwmProcess();
    v3 = v5;
    if ( v5 < 0 )
    {
      v8 = 1290;
LABEL_51:
      v9 = v5;
      goto LABEL_52;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
      && v21 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      ProcessId = 0;
      ReleaseSRWLockExclusive(&SRWLock);
    }
  }
  if ( gDwmFirstLaunch )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
    if ( !EventW )
    {
      if ( GetLastError() != 183 )
      {
        goto LABEL_27;
      }
      SetLastError(0);
      EventW = OpenEventW(0x100000u, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
      if ( !EventW )
      {
        LastError = GetLastError();
        v3 = LastError;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v3 >= 0 )
        {
          v3 = -2003304445;
        }
        DoStackCaptureDirect(v3, 452);
        v8 = 1313;
LABEL_24:
        v9 = v3;
LABEL_52:
        DoStackCaptureDirect(v9, v8);
        goto LABEL_53;
      }
    }
    WaitForSingleObject(EventW, 0xFFFFFFFF);
    CloseHandle(EventW);
LABEL_27:
    if ( IsDwmMonitorExtDwmProcessCreatedPresent() )
    {
      DwmMonitorExtInitialize();
    }
  }
  if ( IsDwmLockScreenUpdatesPresent() )
  {
    DwmLockScreenUpdates(1LL);
  }
  v5 = MapDwmVirtualAccountAndAdjustPrivileges();
  v3 = v5;
  if ( v5 < 0 )
  {
    v8 = 1331;
    goto LABEL_51;
  }
  v10 = LogonDwmAccountAndSetTokenIntegrityLevel(&hToken);
  v3 = v10;
  if ( v10 < 0 )
  {
    DoStackCaptureDirect(v10, 1334);
    v2 = hToken;
    goto LABEL_53;
  }
  SetLastError(0);
  v2 = hToken;
  if ( !CreateProcessAsUserW(
          hToken,
          L"dwm.exe",
          0LL,
          0LL,
          0LL,
          0,
          0x4000420u,
          0LL,
          0LL,
          &StartupInfo,
          &ProcessInformation) )
  {
    v11 = GetLastError();
    v3 = v11;
    if ( v11 > 0 )
    {
      v3 = (unsigned __int16)v11 | 0x80070000;
    }
    v8 = 1354;
    if ( v3 >= 0 )
    {
      v3 = -2003304445;
    }
    goto LABEL_24;
  }
  if ( ProcessInformation.hProcess )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
      && v21 )
    {
      hProcess = ProcessInformation.hProcess;
      AcquireSRWLockExclusive(&SRWLock);
      ProcessId = GetProcessId(hProcess);
      ReleaseSRWLockExclusive(&SRWLock);
    }
    if ( IsWaitForInputIdlePresent() )
    {
      WaitForInputIdle(ProcessInformation.hProcess, 0xFFFFFFFF);
    }
    if ( WaitForSingleObject(ProcessInformation.hProcess, 0) )
    {
      ghDwmProcess = ProcessInformation.hProcess;
      ProcessInformation.hProcess = 0LL;
      if ( IsDwmMonitorExtDwmProcessCreatedPresent() )
      {
        DwmMonitorExtDwmProcessCreated((__int64)ghDwmProcess);
      }
    }
    else
    {
      v3 = -2147467259;
      TraceLoggingWriteEtw(4, 0x80004005, 0);
      DwmpSignalSessionShutdown();
    }
  }
LABEL_53:
  gDwmFirstLaunch = 0;
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
    ProcessInformation.hProcess = 0LL;
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  if ( v2 )
  {
    CloseHandle(v2);
  }
  if ( IsDwmLockScreenUpdatesPresent() )
  {
    DwmLockScreenUpdates(0LL);
  }
  if ( v3 < 0 )
  {
    LODWORD(qword_18001AE7C) = qword_18001AE7C + 1;
    ++HIDWORD(qword_18001AE7C);
    if ( SHIDWORD(qword_18001AE7C) > 10 )
    {
      _unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues(v13);
      HIDWORD(qword_18001AE7C) = 0;
    }
    if ( (unsigned int)dword_18001A000 > 5
      && (qword_18001A010 & 0x400000000000LL) != 0
      && (qword_18001A018 & 0x400000000000LL) == qword_18001A018 )
    {
      LODWORD(hToken) = v3;
      v24 = &gDwmInitTargetAppSessionGuid;
      v26 = 0x1000000LL;
      v25 = &gDwmInitTelemetryActivityId;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        (__int64)v13,
        byte_1800157D2,
        v14,
        v15,
        (__int64)&v26,
        (__int64 *)&v25,
        (__int64)&hToken,
        (__int64 *)&v24);
    }
    _unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues(v13);
    TraceLoggingWriteEtw(2, v3, 0);
  }
  dword_18001E718 = 0;
  ReleaseSRWLockExclusive(&gDwmStateLock);
  if ( v3 < 0 )
  {
    DwmpSignalSessionShutdown();
    DoStackCaptureDirect(v3, 1506);
  }
  TraceLoggingWriteEtw(10, v3, v1);
  if ( v21 )
  {
    CallWithHangTimeout::~CallWithHangTimeout(v18);
  }
  return 0LL;
}
