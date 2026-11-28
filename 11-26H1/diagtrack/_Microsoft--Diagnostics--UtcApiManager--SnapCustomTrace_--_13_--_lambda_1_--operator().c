/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator() @ 0x18027FEEC
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1___ @ 0x18027EAE0 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_13_--_lambd.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x180292930 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  const wchar_t *v3; // rax
  const wchar_t *v4; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
  {
    v3 = *(const wchar_t **)v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 24LL) > 7uLL )
      v3 = *(const wchar_t **)v3;
    v4 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v0,
      byte_18040EF2D,
      v1,
      v2,
      &v4);
  }
}
