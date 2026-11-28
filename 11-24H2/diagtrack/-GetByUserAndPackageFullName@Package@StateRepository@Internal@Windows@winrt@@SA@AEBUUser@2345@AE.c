/*
 * XREFs of ?GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x180307F08
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18001A438 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@4567@AEBUhstring@param@7@@Z@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@2@SA@AEBUUser@6782@AEBUhstring@param@2@@Z@@Z @ 0x1802FEEE8 (--$call@AEAV_lambda_1_@-1--GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@.c)
 *     ??R_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@3456@AEBUhstring@param@6@@Z@QEBA@AEBUIPackageStatics@3456@@Z @ 0x180301F74 (--R_lambda_1_@-1--GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::Internal::StateRepository::User *__fastcall winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName(
        const struct winrt::Windows::Internal::StateRepository::User *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_180473F28);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics> )
  {
    `winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName'::`2'::_lambda_1_::operator()(
      v5,
      (__int64)a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>);
    _InterlockedDecrement64(&qword_180473F28);
  }
  else
  {
    _InterlockedDecrement64(&qword_180473F28);
    ___call_AEAV_lambda_1___1__GetByUserAndPackageFullName_Package_StateRepository_Internal_Windows_winrt__SA_AEBUUser_4567_AEBUhstring_param_7__Z____factory_cache_entry_UPackage_StateRepository_Internal_Windows_winrt__UIPackageStatics_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetByUserAndPackageFullName_Package_StateRepository_Internal_Windows_2_SA_AEBUUser_6782_AEBUhstring_param_2__Z__Z(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
      (__int64)a1,
      (__int64)v5);
  }
  return a1;
}
