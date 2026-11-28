/*
 * XREFs of ??0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@4@@Z @ 0x1802D5E6C
 * Callers:
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1801E898C (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$call@AEAV_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@6@@Z@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@2@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@2@@Z@@Z @ 0x1802D5A38 (--$call@AEAV_lambda_25__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU-$ite.c)
 *     ??R_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@5@@Z@QEBA@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1802D610C (--R_lambda_25__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU-$iterable@Uhs.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ***__fastcall winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 a2))(_QWORD, __int64 *, __int64 **)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180486AA8;
  _InterlockedIncrement64(&qword_180486AA8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory> )
  {
    `winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes'::`1'::_lambda_25__::operator()(
      &v4,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>);
    _InterlockedDecrement64(&qword_180486AA8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486AA8);
    ___call_AEAV_lambda_25____0___0ClientAttributes_Flighting_Internal_Windows_winrt__QEAA_AEBU__iterable_Uhstring_winrt___param_6__Z____factory_cache_entry_UClientAttributes_Flighting_Internal_Windows_winrt__UICommonTargetingAttributesFactory_2345__impl_winrt__QEAA_A_PAEAV_lambda_25____0___0ClientAttributes_Flighting_Internal_Windows_2_QEAA_AEBU__iterable_Uhstring_winrt___param_2__Z__Z(
      a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
