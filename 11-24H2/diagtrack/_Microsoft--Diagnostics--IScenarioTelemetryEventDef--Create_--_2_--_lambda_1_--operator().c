/*
 * XREFs of _Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_2_::_lambda_1_::operator() @ 0x180294FAC
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_2_::_lambda_1___ @ 0x180294EF8 (wil--details--lambda_call__Microsoft--Diagnostics--IScenarioTelemetryEventDef--Create_--_2_--_la.c)
 *     ?Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@VScenarioTelemetryEventType@23@@Z @ 0x1802952A8 (-Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIScenarioTelemetryE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010CC3C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  char *v2; // r9
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_180466348 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 8LL) )
    {
      v3 = *v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v0,
        byte_1804077F8,
        v1,
        (__int64)v2,
        (__int64)&v3);
    }
  }
}
