/*
 * XREFs of ??R_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@5@0@Z@QEBA@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1800D0490
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18001F70C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ??$call@AEAV_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@6@0@Z@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x180020270 (--$call@AEAV_lambda_24__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstri.c)
 *     ??$call@AEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@QEAA@AEBUhstring@param@7@0@Z@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x1800CFB7C (--$call@AEAV_lambda_32__@-0---0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Win.c)
 * Callees:
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x1800CFD8C (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 */

_QWORD *__fastcall `winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes'::`1'::_lambda_24__::operator()(
        _QWORD **a1,
        _QWORD *a2,
        __int64 **a3)
{
  winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
