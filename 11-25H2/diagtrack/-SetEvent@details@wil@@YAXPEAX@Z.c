/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18011B02C
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@234@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@789@KK@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x18011B000 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UIInspectable@Foundation@Windows@winrt@@@Fo.c)
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801905C0 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@34@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@789@KK@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x180237920 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UGeoposition@Geolocation@Devices@Windows@wi.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1_::operator() @ 0x18023A578 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_3_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_11_::_lambda_1_::operator() @ 0x18023AC24 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_11_--_lambda_1_--operator().c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::IAgentIoReceiver::ProcessEscalationDataMessage_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IAgentIoReceiver::ProcessEscalationDataMessage_::_2_::_lambda_1___ @ 0x180258278 (wil--details--lambda_call__Microsoft--Diagnostics--IAgentIoReceiver--ProcessEscalationDataMessag.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D3,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
}
