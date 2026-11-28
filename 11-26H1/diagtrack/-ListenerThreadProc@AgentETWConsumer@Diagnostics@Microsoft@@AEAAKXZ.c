/*
 * XREFs of ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802F65D4
 * Callers:
 *     ?StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1802F74B0 (-StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18004F17C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1800C672C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x180189A48 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801A7124 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E1B7C (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801E7BFC (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F514C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802E9070 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F3DD8 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F78B4 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802FB77C (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802FBEA8 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1802FC0C8 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // rsi
  ULONG ClientContext; // eax
  wchar_t *v4; // rbx
  ULONG v5; // eax
  TRACEHANDLE v6; // rax
  signed int v7; // ebx
  signed int LastError; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  signed int v11; // eax
  signed int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-1508h]
  int v17[4]; // [rsp+30h] [rbp-14F8h] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-14E8h] BYREF
  ULONG64 HandleArray; // [rsp+50h] [rbp-14D8h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-14D0h] BYREF
  char v21; // [rsp+60h] [rbp-14C8h]
  Microsoft::Diagnostics::AgentETWConsumer *v22; // [rsp+68h] [rbp-14C0h]
  char v23; // [rsp+70h] [rbp-14B8h]
  Microsoft::Diagnostics::AgentETWConsumer *v24; // [rsp+78h] [rbp-14B0h]
  char v25; // [rsp+80h] [rbp-14A8h]
  _QWORD v26[3]; // [rsp+88h] [rbp-14A0h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+A0h] [rbp-1488h] BYREF
  struct _EVENT_TRACE_PROPERTIES v28; // [rsp+260h] [rbp-12C8h] BYREF
  __int16 v29; // [rsp+AD8h] [rbp-A50h]
  wchar_t v30[264]; // [rsp+12E0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1528h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1488);
  Microsoft::Diagnostics::TriggerAggregator::StartAggregation((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1488));
  v24 = this;
  v25 = 1;
  v22 = this;
  v23 = 1;
  TokenHandle = 0LL;
  v21 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, 0x14u, 1);
  memset_0(&v28, 0, 0x1078uLL);
  v28.Wnode.BufferSize = 4216;
  v28.Wnode.Flags = 0x20000;
  v28.LoggerNameOffset = 120;
  v28.LogFileNameOffset = 2168;
  v18 = (struct _GUID)*((_OWORD *)this + 17);
  Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
    (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v28,
    &v18);
  v28.LogFileMode = 134218000;
  v28.LogFileNameOffset = 0;
  v29 = 0;
  ClientContext = v28.Wnode.ClientContext;
  if ( BYTE2(qword_180488482) )
    ClientContext = 4;
  v28.Wnode.ClientContext = ClientContext;
  v4 = (wchar_t *)((char *)this + 16);
  v18 = *(struct _GUID *)std::wstring::operator std::wstring_view((_QWORD *)this + 2, v26);
  if ( (unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288)) )
  {
    Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v28);
    Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288),
      &v28);
  }
  else
  {
    v18 = *(struct _GUID *)std::wstring::operator std::wstring_view((_QWORD *)this + 2, v26);
    Microsoft::Diagnostics::EtwSession::StartNew((ULONG64 *)this + 36, &v28, (__int64)&v18, 0);
  }
  *(_QWORD *)&v18.Data1 = this;
  v18.Data4[0] = 1;
  memset_0(&Logfile, 0, sizeof(Logfile));
  if ( *((_QWORD *)this + 5) > 7uLL )
    v4 = *(wchar_t **)v4;
  StringCchCopyW(v30, 0x104uLL, v4);
  Logfile.LoggerName = (LPWSTR)v30;
  v5 = 268435712;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback;
  Logfile.Context = this;
  if ( BYTE2(qword_180488482) )
    v5 = 268439808;
  Logfile.LogFileMode = v5;
  v6 = OpenTraceW(&Logfile);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    (TRACEHANDLE *)this + 49,
    v6);
  if ( *((_QWORD *)this + 49) == -1LL )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v7 = 0;
  }
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
  {
    v17[0] = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1804793B8,
      (__int64)&unk_180420F5A,
      v9,
      v10,
      (__int64)v17);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A7,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)(unsigned int)v7,
      v16);
  Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
  v23 = 0;
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 50);
  HandleArray = *((_QWORD *)this + 49);
  v11 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
  {
    v17[0] = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1804793B8,
      (__int64)&unk_180420F2C,
      v13,
      v14,
      (__int64)v17);
  }
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BC,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)(unsigned int)v12,
      v16);
  Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 288));
  Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(&TokenHandle);
  Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v2);
  return 0LL;
}
