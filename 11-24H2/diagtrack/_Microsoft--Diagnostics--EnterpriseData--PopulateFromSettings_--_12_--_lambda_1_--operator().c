/*
 * XREFs of _Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1_::operator() @ 0x1802282B0
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1___ @ 0x180227F58 (wil--details--lambda_call__Microsoft--Diagnostics--EnterpriseData--PopulateFromSettings_--_12_--.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228CD4 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@443@Z @ 0x180005FB0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1_::operator()(_QWORD *a1)
{
  _BYTE *v1; // rax
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF
  const WCHAR *v13; // [rsp+78h] [rbp+10h] BYREF
  const WCHAR *v14; // [rsp+80h] [rbp+18h] BYREF
  const WCHAR *v15; // [rsp+88h] [rbp+20h] BYREF

  v1 = (_BYTE *)*a1;
  if ( *(_BYTE *)*a1 )
  {
    if ( (unsigned int)dword_180466348 > 4 )
    {
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_180466348, 33554944LL);
      if ( (_BYTE)v1 )
      {
        v3 = *(_QWORD *)(v2 + 8);
        v12 = *(_QWORD *)(v3 + 680);
        v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3 + 800);
        v14 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4 + 768);
        v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5 + 704);
        v11[0] = *(_QWORD *)(v6 + 696);
        LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
                       v7,
                       (__int64)&unk_1803FDDBB,
                       v8,
                       v9,
                       (__int64)v11,
                       &v15,
                       &v14,
                       &v13,
                       (__int64)&v12);
      }
    }
  }
  return (char)v1;
}
