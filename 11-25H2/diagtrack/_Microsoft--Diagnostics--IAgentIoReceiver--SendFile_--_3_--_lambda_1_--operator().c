/*
 * XREFs of _Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_3_::_lambda_1_::operator() @ 0x1802582DC
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_3_::_lambda_1___ @ 0x1802582BC (wil--details--lambda_call__Microsoft--Diagnostics--IAgentIoReceiver--SendFile_--_3_--_lambda_1__.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1802583AC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180007940 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_3_::_lambda_1_::operator()()
{
  __int64 v0; // r9
  __int64 v1; // rcx
  __int64 *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v6; // [rsp+60h] [rbp+18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 32772LL) )
    {
      v1 = *(_QWORD *)(v0 + 8);
      v5 = **(_QWORD **)(v0 + 16);
      v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v1);
      v7 = *v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
        v3,
        (__int64)&unk_1803FEECA,
        v4,
        (__int64)v2,
        &v7,
        &v6,
        (__int64)&v5);
    }
  }
}
