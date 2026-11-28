/*
 * XREFs of _StandaloneAgentMain_::_2_::_lambda_1_::operator() @ 0x1801CC6B4
 * Callers:
 *     wil::details::lambda_call__StandaloneAgentMain_::_2_::_lambda_1___::_lambda_call__StandaloneAgentMain_::_2_::_lambda_1___ @ 0x1801CC568 (wil--details--lambda_call__StandaloneAgentMain_--_2_--_lambda_1___--_lambda_call__StandaloneAgen.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1801CDB2C (-StandaloneAgentMain@@YAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void StandaloneAgentMain_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  int **v2; // r9
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1804643B0 > 3 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 16LL) )
    {
      v3 = **v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v0,
        byte_1803F4FAB,
        v1,
        (__int64)v2,
        (__int64)&v3);
    }
  }
}
