/*
 * XREFs of ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802FB77C
 * Callers:
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180113000 (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802F65D4 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1801EB8FC (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801F5CFC (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180231C68 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FBCCC (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::AttachExisting(
        Microsoft::Diagnostics::EtwSession *this,
        _EVENT_TRACE_PROPERTIES *a2,
        __int128 *a3)
{
  unsigned int v6; // eax
  int v7; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  const wchar_t *v12; // rax
  int v13; // eax
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const wchar_t *v16; // [rsp+60h] [rbp+18h] BYREF

  v14 = *a3;
  v6 = Microsoft::Diagnostics::EtwSession::DoControlTrace((__int64)this, (__int64)&v14, a2, 0);
  v7 = v6;
  if ( v6 == 4201 )
    return 0;
  if ( v6 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      92LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)v6);
  Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v7);
  *((_QWORD *)this + 4) = a2->Wnode.HistoricalContext;
  std::wstring::assign<std::wstring_view,0>(this, a3);
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 144LL) )
  {
    v12 = (const wchar_t *)this;
    if ( *((_QWORD *)this + 3) > 7uLL )
      v12 = *(const wchar_t **)this;
    v16 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v9,
      byte_180421E2F,
      v10,
      v11,
      &v16);
  }
  v13 = Microsoft::Diagnostics::EtwSession::EnableBinaryTracking(this);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x68,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)(unsigned int)v13);
  return 1;
}
