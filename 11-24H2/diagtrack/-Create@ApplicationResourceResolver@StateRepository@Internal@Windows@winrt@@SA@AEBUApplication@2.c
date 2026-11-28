/*
 * XREFs of ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x1801801E8
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18001A438 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?Create@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUApplication@StateRepository@Internal@Windows@3@@Z @ 0x18001C33C (-Create@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplica.c)
 *     ??$call@AEAV_lambda_1_@?1??Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@4567@@Z@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??Create@ApplicationResourceResolver@StateRepository@Internal@Windows@2@SA@AEBUApplication@6782@@Z@@Z @ 0x1802FEBA0 (--$call@AEAV_lambda_1_@-1--Create@ApplicationResourceResolver@StateRepository@Internal@Windows@w.c)
 */

// Hidden C++ exception states: #wind=1
const struct Application *__fastcall winrt::Windows::Internal::StateRepository::ApplicationResourceResolver::Create(
        const struct Application *a1,
        __int64 *a2)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180473F08;
  _InterlockedIncrement64(&qword_180473F08);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics> )
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>,
      a1,
      a2);
    _InterlockedDecrement64(&qword_180473F08);
  }
  else
  {
    _InterlockedDecrement64(&qword_180473F08);
    ___call_AEAV_lambda_1___1__Create_ApplicationResourceResolver_StateRepository_Internal_Windows_winrt__SA_AEBUApplication_4567__Z____factory_cache_entry_UApplicationResourceResolver_StateRepository_Internal_Windows_winrt__UIApplicationResourceResolverStatics_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__Create_ApplicationResourceResolver_StateRepository_Internal_Windows_2_SA_AEBUApplication_6782__Z__Z(
      a1,
      a1,
      &v4);
  }
  return a1;
}
