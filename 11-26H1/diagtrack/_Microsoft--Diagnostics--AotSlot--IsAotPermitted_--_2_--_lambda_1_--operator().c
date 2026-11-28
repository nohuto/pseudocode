/*
 * XREFs of _Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_2_::_lambda_1_::operator() @ 0x1801ED240
 * Callers:
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801ED1E0 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_2_::_lambda_1___ @ 0x1801F6504 (wil--details--lambda_call__Microsoft--Diagnostics--AotSlot--IsAotPermitted_--_2_--_lambda_1___--.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  char **v2; // r9
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
    {
      v3 = **v2;
      LOBYTE(v0) = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v0,
        byte_18041BFAC,
        v1,
        (__int64)v2,
        (__int64)&v3);
    }
  }
}
