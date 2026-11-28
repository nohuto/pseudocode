/*
 * XREFs of ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802FBEA8
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_2_::_lambda_1___ @ 0x1802E88CC (wil--details--lambda_call__Microsoft--Diagnostics--ETWConsumer--SwitchSessionToLogFile_--_2_--_l.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator() @ 0x1802E8D6C (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_3_--_lambda_1_--operator().c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E9A08 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_3___::_lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_3___ @ 0x1802F533C (wil--details--lambda_call__Microsoft--Diagnostics--AgentETWConsumer--ListenerThread_ea_1802F533C.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802F65D4 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1801EB8FC (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180231C68 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x1802FBC48 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::EtwSession::Stop(Microsoft::Diagnostics::EtwSession *this)
{
  Microsoft::Diagnostics::EtwSession *v1; // rbx
  unsigned int v2; // eax
  int v3; // edi
  _QWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int16 v11; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = this;
  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802FBFB0LL);
  }
  v2 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this);
  v3 = v2;
  if ( !v2
    || (wil::details::in1diag3::_Log_Win32(
          retaddr,
          121LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v2),
        v3 != 4201)
    && v3 != 234
    && v3 != 1502 )
  {
    if ( v3 != 2402 )
      Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(v1, v3);
  }
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 128LL) )
  {
    std::wstring::operator std::wstring_view(v1, &v10);
    std::wstring::operator std::wstring_view(v4, &v8);
    v9 = 2 * v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v8,
      (__int64)&unk_180421DF6,
      v5,
      v6,
      (__int64)&v8);
  }
  *((_QWORD *)v1 + 4) = 0LL;
  *((_QWORD *)v1 + 2) = 0LL;
  if ( *((_QWORD *)v1 + 3) > 7uLL )
    v1 = *(Microsoft::Diagnostics::EtwSession **)v1;
  *(_WORD *)v1 = 0;
  return v3 != 4201;
}
