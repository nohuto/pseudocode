/*
 * XREFs of ?FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z @ 0x1803066C0
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18001A438 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_1_@?1??FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@4567@@Z@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindByPackage@Application@StateRepository@Internal@Windows@2@SA@AEBUPackage@6782@@Z@@Z @ 0x1802FD5D8 (--$call@AEAV_lambda_1_@-1--FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@.c)
 *     ??R_lambda_1_@?1??FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@3456@@Z@QEBA@AEBUIApplicationStatics@3456@@Z @ 0x18030086C (--R_lambda_1_@-1--FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPacka.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::Internal::StateRepository::Package *__fastcall winrt::Windows::Internal::StateRepository::Application::FindByPackage(
        const struct winrt::Windows::Internal::StateRepository::Package *a1,
        __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180471ED8;
  _InterlockedIncrement64(&qword_180471ED8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics> )
  {
    `winrt::Windows::Internal::StateRepository::Application::FindByPackage'::`2'::_lambda_1_::operator()(
      &v4,
      (__int64)a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>);
    _InterlockedDecrement64(&qword_180471ED8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180471ED8);
    ___call_AEAV_lambda_1___1__FindByPackage_Application_StateRepository_Internal_Windows_winrt__SA_AEBUPackage_4567__Z____factory_cache_entry_UApplication_StateRepository_Internal_Windows_winrt__UIApplicationStatics_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__FindByPackage_Application_StateRepository_Internal_Windows_2_SA_AEBUPackage_6782__Z__Z(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
