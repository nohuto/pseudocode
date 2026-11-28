/*
 * XREFs of _Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1_::operator() @ 0x1802CC58C
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1___ @ 0x1802CC510 (wil--details--lambda_call__Microsoft--Diagnostics--IConfigurationDef--Create_--_2_--_lambda_1___.c)
 *     ?Create@IConfigurationDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802CC824 (-Create@IConfigurationDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConfigurationDef@Diagnostic.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void Microsoft::Diagnostics::IConfigurationDef::Create_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF
  __int16 v4; // [rsp+38h] [rbp-10h]

  if ( (unsigned int)dword_1804793B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
    {
      v3 = *(_QWORD *)v2;
      v4 = 2 * *(_WORD *)(v2 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v0,
        (__int64)&unk_1804192F2,
        v1,
        v2,
        (__int64)&v3);
    }
  }
}
