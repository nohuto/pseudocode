/*
 * XREFs of _Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_2_::_lambda_1_::operator() @ 0x1800C7A80
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800C6DD0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_2_::_lambda_1___ @ 0x1800C8EB8 (wil--details--lambda_call__Microsoft--Diagnostics--AsimovEndpointConfig--GetEventTargetUrl_--_2_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x18000E1F4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_2_::_lambda_1_::operator()(
        __int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v6; // [rsp+60h] [rbp+18h] BYREF
  const WCHAR *v7; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4
    && (qword_1804643C0 & 0x2000000) != 0
    && (qword_1804643C8 & 0x2000000) == qword_1804643C8 )
  {
    v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(a1 + 16));
    v5 = **(_BYTE **)(v1 + 8);
    v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)v1 + 80LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
      v2,
      (__int64)&unk_18040F79F,
      v3,
      v4,
      &v7,
      (__int64)&v5,
      &v6);
  }
}
