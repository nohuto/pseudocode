/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator() @ 0x18023AD74
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1___ @ 0x1802399B8 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_13_--_lambd.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x18024D8A0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()()
{
  __int64 *v0; // r9
  __int64 v1; // r8
  __int64 v2; // r9
  const WCHAR *v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
    {
      v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*v0);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1804643B0,
        byte_1803FD5AD,
        v1,
        v2,
        &v3);
    }
  }
}
