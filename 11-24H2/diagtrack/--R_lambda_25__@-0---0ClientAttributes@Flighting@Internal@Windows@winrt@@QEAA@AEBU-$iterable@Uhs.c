/*
 * XREFs of ??R_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@5@@Z@QEBA@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1802A2900
 * Callers:
 *     ??$call@AEAV_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@6@@Z@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@2@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@2@@Z@@Z @ 0x1802A21C8 (--$call@AEAV_lambda_25__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU-$ite.c)
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1802A2B60 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?GetClientAttributesFromList@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x1802A3E10 (-GetClientAttributesFromList@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFact.c)
 */

__int64 __fastcall `winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes'::`1'::_lambda_25__::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesFromList(
    a3,
    a2,
    *a1);
  return a2;
}
