/*
 * XREFs of ?CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1802DC980
 * Callers:
 *     ?CaptureState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z @ 0x1802BDE14 (-CaptureState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@55@Z @ 0x18000CD2C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U-_ea_18000CD2C.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF568 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801CEE04 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802DCF68 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::CaptureState(
        TRACEHANDLE *this,
        const struct Microsoft::Diagnostics::ETWForwarder *a2)
{
  char v4; // al
  ULONG v5; // r10d
  ULONG v6; // ebx
  unsigned int v7; // r15d
  _CONTEXT *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  const char *v12; // r9
  int v13; // r10d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int *v17; // rax
  int v18; // eax
  _BYTE v19[16]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v20[4]; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v22[3]; // [rsp+84h] [rbp-7Ch] BYREF
  __m128i v23; // [rsp+90h] [rbp-70h] BYREF
  ULONG v24; // [rsp+A0h] [rbp-60h] BYREF
  int v25; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v26; // [rsp+A8h] [rbp-58h] BYREF
  GUID *p_ProviderId; // [rsp+B0h] [rbp-50h] BYREF
  GUID ProviderId; // [rsp+B8h] [rbp-48h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+C8h] [rbp-38h] BYREF
  int v30[282]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v31[3]; // [rsp+568h] [rbp+468h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  if ( !this[4] )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802DCCF4LL);
  }
  ProviderId = (GUID)*((_OWORD *)a2 + 3);
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v4 = *((_BYTE *)a2 + 81);
  v5 = (*((_QWORD *)a2 + 8) != 0LL ? 913 : 897) | 0x20;
  if ( !v4 )
    v5 = *((_QWORD *)a2 + 8) != 0LL ? 913 : 897;
  EnableParameters.EnableProperty = v5;
  v6 = 50;
  v21 = 50;
  v7 = 50;
  if ( !v4 )
  {
    v8 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
    RtlCaptureContext(v8);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v20, 360000, 1u, (const char *)v8);
    v6 = EnableTraceEx2(this[4], &ProviderId, 2u, *((_BYTE *)a2 + 80), *((_QWORD *)a2 + 8), 0LL, 0, &EnableParameters);
    v21 = v6;
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v20,
      v9,
      v10,
      v11);
    v7 = v6;
  }
  v12 = (const char *)v7;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 640LL) )
  {
    v24 = v6;
    v25 = v13;
    v19[0] = *((_BYTE *)a2 + 80);
    v26 = *((_QWORD *)a2 + 8);
    v22[0] = *((unsigned __int8 *)a2 + 81);
    p_ProviderId = &ProviderId;
    std::wstring::operator std::wstring_view((__int64)this);
    std::wstring::operator std::wstring_view(v14);
    LOWORD(v20[2]) = 2 * v23.m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *(__int64 *)v20,
      (__int64)&unk_18040E991,
      v15,
      v16,
      (__int64 *)v20,
      (__int64 *)&p_ProviderId,
      (__int64)v22,
      (__int64)&v26,
      (__int64)v19,
      (__int64)&v25,
      (__int64)&v24);
    v12 = (const char *)v7;
  }
  if ( (_DWORD)v12 && (_DWORD)v12 != 1168 )
  {
    if ( (_DWORD)v12 == 4201 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        616LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        v12);
      Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed((Microsoft::Diagnostics::EtwSession *)this, v6);
    }
    else
    {
      *(_QWORD *)v20 = L"EtwSession_CaptureStateFailed_0";
      *(_QWORD *)&v20[2] = 31LL;
      v23 = *(__m128i *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v30,
        (__int128 *)v23.m128i_i8,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v20 = L"Guid";
      *(_QWORD *)&v20[2] = 4LL;
      v23 = *(__m128i *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v30, (__int64)v31, &v23, (char *)a2 + 48);
      *(_QWORD *)v20 = L"ReturnCode";
      *(_QWORD *)&v20[2] = 10LL;
      v23 = *(__m128i *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v30, v31, &v23, (char *)&v21);
      v23 = 0LL;
      v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v22,
              (unsigned __int64)&v23);
      v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v30,
              *v17);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x276,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v18);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v30);
    }
  }
}
