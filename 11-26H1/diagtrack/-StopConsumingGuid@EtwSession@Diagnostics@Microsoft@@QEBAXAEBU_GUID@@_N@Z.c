/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x180115FA0
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180114C70 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180198B80 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1802F5730 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000D328 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperB.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180171CE8 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1801EB8FC (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180231C68 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
        TRACEHANDLE *this,
        const struct _GUID *a2,
        char a3)
{
  ULONG v3; // ebx
  ULONG v7; // eax
  _CONTEXT *v8; // rbx
  __int64 v9; // rax
  ULONG v10; // ebx
  ULONG v11; // ebx
  ULONG v12; // ebx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD *v16; // rax
  int v17; // eax
  unsigned int MatchAnyKeyword; // [rsp+20h] [rbp-E0h]
  char v19[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v20; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v21; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v22; // [rsp+64h] [rbp-9Ch] BYREF
  const struct _GUID *v23; // [rsp+68h] [rbp-98h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[1128]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v27[3]; // [rsp+518h] [rbp+418h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  if ( !this[4] )
  {
    v9 = _o_terminate(this);
    __debugbreak();
LABEL_12:
    if ( (v9 & qword_1804793D0) == qword_1804793D0 )
    {
      v22 = v3;
      v19[0] = a3;
      v23 = a2;
      std::wstring::operator std::wstring_view(this, &v24);
      std::wstring::operator std::wstring_view(v13, &v20);
      v20.m128i_i16[4] = 2 * WORD4(v24);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v20.m128i_i64[0],
        (__int64)&unk_180421A4D,
        v14,
        v15,
        v20.m128i_i64,
        (__int64 *)&v23,
        (__int64)v19,
        (__int64)&v22);
    }
    goto LABEL_6;
  }
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v7 = 0;
  if ( a3 )
    v7 = 32;
  EnableParameters.EnableProperty = v7;
  v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v8);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v20, 360000, 1u, (const char *)v8);
  v3 = EnableTraceEx2(this[4], a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  v21 = v3;
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v20);
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    v9 = 640LL;
    if ( (qword_1804793C8 & 0x280) != 0 )
      goto LABEL_12;
  }
LABEL_6:
  if ( v3 )
  {
    v10 = v3 - 1168;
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
            MatchAnyKeyword);
          Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(
            (Microsoft::Diagnostics::EtwSession *)this,
            0x1069u);
          return;
        }
      }
      v20.m128i_i64[0] = (__int64)L"EtwSession_DisableProviderFailed_0";
      v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EtwSession_DisableProviderFailed_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v26,
        (__int64)&v20,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      v20.m128i_i64[0] = (__int64)L"Guid";
      v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Guid");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v26);
      v20.m128i_i64[0] = (__int64)L"ReturnCode";
      v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ReturnCode");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v26, v27, &v20, &v21);
      v24 = 0LL;
      v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v21,
              (__int64)&v24);
      v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
              *v16);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x235,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v17);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
    }
  }
}
