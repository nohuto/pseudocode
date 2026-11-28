/*
 * XREFs of ??$call_factory@UPlatformCapability@1AI@Internal@Windows@winrt@@UIPlatformCapabilityStatics@12345@V_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@impl@winrt@@YA?A_P$$QEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@Z @ 0x18012724C
 * Callers:
 *     ?IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ @ 0x18012B3E0 (-IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@?$factory_cache_entry@UPlatformCapability@1AI@Internal@Windows@winrt@@UIPlatformCapabilityStatics@12345@@impl@winrt@@QEAA?A_PAEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@Z @ 0x180126B7C (--$call@AEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@-$factory_cache_entry@UPlatformCapabilit.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::call_factory<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics,_lambda_39f0a0e6da629e134f0610ebd6f2e341_>(
        unsigned int **a1)
{
  unsigned int *v1; // rdx
  int v2; // eax
  int v4; // [rsp+24h] [rbp-44h] BYREF
  __int64 *v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF

  v5 = &qword_18042D2A8;
  _InterlockedIncrement64(&qword_18042D2A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics> )
  {
    v1 = *a1;
    v8[0] = 0;
    v6 = 0;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics>
                                                             + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics>,
           *v1,
           v8);
    winrt::check_hresult(&v4, v2, (__int64)&v6);
    _InterlockedDecrement64(&qword_18042D2A8);
    return v8[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_18042D2A8);
    return winrt::impl::factory_cache_entry<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics>::call<_lambda_39f0a0e6da629e134f0610ebd6f2e341_ &>(
             0LL,
             a1);
  }
}
