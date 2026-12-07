/*
 * XREFs of ?InAllowedRegion@@YA_NXZ
 * Callers:
 *     ComputeIsGamingFullScreenExperienceSupported
 * Callees:
 *     ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool InAllowedRegion(void)
{
  __int64 v0; // rax
  signed int v1; // eax
  __int64 v2; // r8
  int v3; // eax
  int v5; // [rsp+20h] [rbp-19h] BYREF
  __int128 *v6[3]; // [rsp+28h] [rbp-11h] BYREF
  __int128 v7; // [rsp+40h] [rbp+7h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+17h] BYREF
  __int128 v9; // [rsp+58h] [rbp+1Fh]
  __int128 v10; // [rsp+70h] [rbp+37h] BYREF

  *(_QWORD *)&v10 = 0x46234BB6CDE299A6LL;
  *((_QWORD *)&v10 + 1) = 0x7308B755F0CB47AELL;
  v6[0] = &v10;
  v6[1] = (__int128 *)&qword_18001B0B8;
  _InterlockedIncrement64(&qword_18001B0B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics> )
  {
    v5 = 0;
    v8 = 0;
    v9 = 0LL;
    v0 = *(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>;
    v7 = v10;
    v1 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(v0 + 56))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v7,
           &v5);
    if ( v1 < 0 )
    {
      winrt::throw_hresult(v1, &v8, v2);
    }
    v3 = v5;
    _InterlockedDecrement64(&qword_18001B0B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18001B0B8);
    v3 = winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_e2c2817e144d514ec6be4410d5bbf5ff_ &>(
           0LL,
           v6);
  }
  return v3 == 1;
}
