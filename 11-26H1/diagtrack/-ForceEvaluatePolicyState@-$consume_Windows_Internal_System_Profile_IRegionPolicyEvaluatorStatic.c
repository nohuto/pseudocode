/*
 * XREFs of ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1802454B4
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUguid@8@@Z@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@2@SA@AEBUguid@2@@Z@@Z @ 0x180240A18 (--$call@AEAV_lambda_1_@-1--ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Interna.c)
 *     ?ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUguid@6@@Z @ 0x180245514 (-ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUgu.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
        __int64 *a1,
        __int128 *a2)
{
  __int64 v2; // rcx
  signed int v3; // eax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h]
  unsigned int v8; // [rsp+60h] [rbp+8h] BYREF
  signed int v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = *a1;
  v8 = 0;
  v7 = 0LL;
  v6 = 0;
  v5 = *a2;
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(*(_QWORD *)v2 + 56LL))(v2, &v5, &v8);
  winrt::check_hresult(&v9, v3, &v6);
  return v8;
}
