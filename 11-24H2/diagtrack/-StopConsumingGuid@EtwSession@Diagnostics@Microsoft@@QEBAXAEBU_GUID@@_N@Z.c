/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1800385A8
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800382E0 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1802BDE90 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1802D5420 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000CA70 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperB.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801CEE04 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802DCF68 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
        TRACEHANDLE *this,
        const struct _GUID *a2,
        char a3)
{
  ULONG v6; // eax
  _CONTEXT *v7; // rbx
  __int64 v8; // r8
  ULONG v9; // ebx
  ULONG v10; // ebx
  ULONG v11; // ebx
  ULONG v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+20h] [rbp-E0h]
  char v19[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v22; // [rsp+70h] [rbp-90h] BYREF
  ULONG v23; // [rsp+80h] [rbp-80h] BYREF
  const struct _GUID *v24; // [rsp+88h] [rbp-78h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+90h] [rbp-70h] BYREF
  int v26[282]; // [rsp+C0h] [rbp-40h] BYREF
  int v27[14]; // [rsp+528h] [rbp+428h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  if ( !this[4] )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1800388CCLL);
  }
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v6 = 0;
  if ( a3 )
    v6 = 32;
  EnableParameters.EnableProperty = v6;
  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v7);
  LOBYTE(v8) = 1;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(&v20, 360000LL, v8, v7);
  v9 = EnableTraceEx2(this[4], a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  v21[0] = v9;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v20);
  if ( (unsigned int)dword_180466348 > 4
    && (qword_180466358 & 0x280) != 0
    && (qword_180466360 & 0x280) == qword_180466360 )
  {
    v23 = v9;
    v19[0] = a3;
    v24 = a2;
    std::wstring::operator std::wstring_view((__int64)this);
    std::wstring::operator std::wstring_view(v13);
    WORD4(v20) = 2 * WORD4(v22);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v20,
      (__int64)&unk_18040EA05,
      v14,
      v15,
      (__int64 *)&v20,
      (__int64 *)&v24,
      (__int64)v19,
      (__int64)&v23);
  }
  if ( v9 )
  {
    v10 = v9 - 1168;
    if ( v10 )
    {
      v11 = v10 - 292;
      if ( v11 )
      {
        v12 = v11 - 2740;
        if ( !v12 )
          return;
        if ( v12 == 1 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x225,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)0x1069,
            v17);
          Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(
            (Microsoft::Diagnostics::EtwSession *)this,
            0x1069u);
          return;
        }
      }
      *(_QWORD *)&v20 = L"EtwSession_DisableProviderFailed_0";
      *((_QWORD *)&v20 + 1) = 34LL;
      v22 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v26,
        (unsigned int)&v22,
        0x1000000,
        0,
        0,
        0,
        0);
      *(_QWORD *)&v20 = L"Guid";
      *((_QWORD *)&v20 + 1) = 4LL;
      v22 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v26, (int)v27);
      *(_QWORD *)&v20 = L"ReturnCode";
      *((_QWORD *)&v20 + 1) = 10LL;
      v22 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v26, v27, &v22, v21);
      v22 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v21, &v22);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v26);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x235,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v16,
          v18);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
    }
  }
}
