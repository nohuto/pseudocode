/*
 * XREFs of ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18011343C
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180113BF0 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802F76B0 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000D6CC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801135D8 (--$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV-$vec.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1801EB8FC (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EtwSession::SetDisallowList(
        Microsoft::Diagnostics::EtwSession *this,
        __int64 a2)
{
  ULONG v2; // ebx
  _CONTEXT *v5; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int16 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF
  __int16 v14; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG v16; // [rsp+80h] [rbp+20h] BYREF
  __int64 v17; // [rsp+88h] [rbp+28h]
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  v17 = a2;
  if ( *((_QWORD *)this + 4) )
  {
    Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(a2, &v16);
    v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
    RtlCaptureContext(v5);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v11, 360000, 1u, (const char *)v5);
    v2 = TraceSetInformation(
           *((_QWORD *)this + 4),
           TraceSetDisallowList,
           *(PVOID *)a2,
           (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v11);
    if ( (unsigned int)dword_1804793B8 <= 4 )
      goto LABEL_3;
  }
  else
  {
    _o_terminate(this);
  }
  if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 640LL) )
  {
    v16 = v2;
    v18 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
    std::wstring::operator std::wstring_view(this, &v13);
    std::wstring::operator std::wstring_view(v7, &v11);
    v12 = 2 * v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v11,
      (__int64)&unk_180421869,
      v8,
      v9,
      &v11,
      (__int64)&v18,
      (__int64)&v16);
  }
LABEL_3:
  if ( v2 )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x29B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)v2,
      v10);
    Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v2);
  }
  return std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)a2);
}
