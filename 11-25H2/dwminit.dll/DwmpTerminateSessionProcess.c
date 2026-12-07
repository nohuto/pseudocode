/*
 * XREFs of DwmpTerminateSessionProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@54@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportAggregatedValues@_unnamed_type_gDwmInitTelemetryAggregator_@@QEAAXXZ
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 *     ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 *     IsDwmMonitorExtDwmProcessCreatedPresent
 */

__int64 __fastcall DwmpTerminateSessionProcess(int a1)
{
  CApiPortClient *v2; // rcx
  __int16 v3; // r8
  void *v4; // r9
  HANDLE v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _unnamed_type_gDwmInitTelemetryAggregator_ *v12; // rcx
  unsigned int v14; // [rsp+20h] [rbp-59h]
  _TP_TIMER *v15[2]; // [rsp+50h] [rbp-29h] BYREF
  RTL_SRWLOCK SRWLock; // [rsp+60h] [rbp-19h] BYREF
  DWORD ProcessId; // [rsp+68h] [rbp-11h]
  char v18; // [rsp+70h] [rbp-9h]
  GUID *v19; // [rsp+78h] [rbp-1h] BYREF
  GUID *v20; // [rsp+80h] [rbp+7h] BYREF
  __int64 v21; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE DestinationString[34]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v23; // [rsp+B2h] [rbp+39h]
  int v24; // [rsp+BAh] [rbp+41h]
  __int16 v25; // [rsp+BEh] [rbp+45h]
  PVOID Buffer; // [rsp+E8h] [rbp+6Fh] BYREF
  signed __int32 v27; // [rsp+F0h] [rbp+77h] BYREF
  DWORD ExitCode; // [rsp+F8h] [rbp+7Fh] BYREF

  ExitCode = 0;
  v18 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v15, 1u);
    v18 = 1;
  }
  AcquireSRWLockExclusive(&gDwmStateLock);
  dword_18001E718 = GetCurrentThreadId();
  if ( ghDwmProcess )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl)
      && v18 )
    {
      v5 = ghDwmProcess;
      AcquireSRWLockExclusive(&SRWLock);
      ProcessId = GetProcessId(v5);
      ReleaseSRWLockExclusive(&SRWLock);
    }
    LODWORD(Buffer) = 0;
    v27 = 536870913;
    v6 = CApiPortClient::SendRequest(v2, (ULONG *)&v27, v3, v4, v14, (int *)&Buffer);
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(4u, &dword_180014D38, 2u, v6, 0x735u, 0LL);
    }
    WaitForDwmExit(&ExitCode, 0LL);
  }
  memset(DestinationString, 0, sizeof(DestinationString));
  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  v7 = 0;
  Buffer = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)DestinationString, L"Window Manager");
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[16], gwszDwmAccountName);
  v8 = LsaLookupManageSidNameMapping(1LL, (__int64)DestinationString, (__int64)&Buffer);
  if ( v8 < 0 )
  {
    v7 = v8 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(4u, &dword_180014D38, 2u, v8 | 0x10000000, 0x293u, 0LL);
  }
  if ( Buffer )
  {
    LsaLookupFreeMemory(Buffer);
  }
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(4u, &dword_180014D38, 2u, v7, 0x73Au, 0LL);
  }
  else if ( IsDwmMonitorExtDwmProcessCreatedPresent() )
  {
    DwmMonitorExtCleanup();
  }
  dword_18001E718 = 0;
  ReleaseSRWLockExclusive(&gDwmStateLock);
  if ( (unsigned int)dword_18001A000 > 5
    && (qword_18001A010 & 0x400000000000LL) != 0
    && (qword_18001A018 & 0x400000000000LL) == qword_18001A018 )
  {
    LODWORD(Buffer) = a1;
    v19 = &gDwmInitTargetAppSessionGuid;
    v27 = v7;
    v20 = &gDwmInitTelemetryActivityId;
    v21 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v9,
      byte_18001575C,
      v10,
      v11,
      (__int64)&v21,
      (__int64 *)&v20,
      (__int64)&v27,
      (__int64)&Buffer,
      (__int64 *)&v19);
  }
  TraceLoggingWriteEtw(9, v7, 0);
  _unnamed_type_gDwmInitTelemetryAggregator_::ReportAggregatedValues(v12);
  if ( v18 )
  {
    CallWithHangTimeout::~CallWithHangTimeout(v15);
  }
  return (unsigned int)v7;
}
