/*
 * XREFs of _Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1_::operator() @ 0x180271300
 * Callers:
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A6888 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1___ @ 0x180270F80 (wil--details--lambda_call__Microsoft--Diagnostics--EnterpriseData--PopulateFromSettings_--_12_--.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@443@Z @ 0x18000651C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings_::_12_::_lambda_1_::operator()(_QWORD *a1)
{
  _BYTE *v1; // rax
  __int64 v2; // r9
  __int64 v3; // rax
  __int64 v4; // r9
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax
  const wchar_t *v7; // rax
  const wchar_t *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  const wchar_t *v15; // [rsp+78h] [rbp+10h] BYREF
  const wchar_t *v16; // [rsp+80h] [rbp+18h] BYREF
  const wchar_t *v17; // [rsp+88h] [rbp+20h] BYREF

  v1 = (_BYTE *)*a1;
  if ( *(_BYTE *)*a1 )
  {
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1804793B8, 33554944LL);
      if ( (_BYTE)v1 )
      {
        v3 = std::_Atomic_storage<unsigned __int64,8>::load(*(_QWORD *)(v2 + 8) + 872LL);
        v5 = *(const wchar_t **)(v4 + 8);
        v14 = v3;
        v6 = v5 + 496;
        if ( *((_QWORD *)v5 + 127) > 7uLL )
          v6 = *(const wchar_t **)v6;
        v15 = v6;
        v7 = v5 + 480;
        if ( *((_QWORD *)v5 + 123) > 7uLL )
          v7 = *(const wchar_t **)v7;
        v16 = v7;
        v8 = v5 + 448;
        if ( *((_QWORD *)v5 + 115) > 7uLL )
          v8 = *(const wchar_t **)v8;
        v17 = v8;
        v13[0] = std::_Atomic_storage<unsigned __int64,8>::load((__int64)(v5 + 444));
        LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
                       v9,
                       (__int64)&unk_18040D1A8,
                       v10,
                       v11,
                       (__int64)v13,
                       &v17,
                       &v16,
                       &v15,
                       (__int64)&v14);
      }
    }
  }
  return (char)v1;
}
