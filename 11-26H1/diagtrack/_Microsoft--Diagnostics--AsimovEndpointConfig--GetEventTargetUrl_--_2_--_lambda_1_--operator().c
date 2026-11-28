/*
 * XREFs of _Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_2_::_lambda_1_::operator() @ 0x180139C14
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_2_::_lambda_1___ @ 0x1801397EC (wil--details--lambda_call__Microsoft--Diagnostics--AsimovEndpointConfig--GetEventTargetUrl_--_2_.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1801398E0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x18000EAA8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  const wchar_t *v6; // rax
  __int64 v7; // rax
  char v8; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *v9; // [rsp+60h] [rbp+18h] BYREF
  const wchar_t *v10; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    v5 = 0x2000000LL;
    if ( (qword_1804793C8 & 0x2000000) != 0 && (qword_1804793D0 & 0x2000000) == qword_1804793D0 )
    {
      v6 = *(const wchar_t **)(a1 + 16);
      if ( *((_QWORD *)v6 + 3) > 7uLL )
        v6 = *(const wchar_t **)v6;
      v9 = v6;
      LOBYTE(v5) = **(_BYTE **)(a1 + 8);
      v7 = *(_QWORD *)a1 + 128LL;
      v8 = v5;
      if ( *(_QWORD *)(v7 + 24) > 7uLL )
        v7 = *(_QWORD *)v7;
      v10 = (const wchar_t *)v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
        v5,
        (__int64)&unk_18042550B,
        a1,
        a4,
        &v10,
        (__int64)&v8,
        &v9);
    }
  }
}
