/*
 * XREFs of ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1805EDE24
 * Callers:
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ @ 0x1805EDC54 (--R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805EFA94 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805F02F8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805F3C64 (QueryUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805F9A00 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805F9CE0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
        __int64 *a1,
        __int128 *a2)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, __int128 *, unsigned int *); // rax
  int v4; // eax
  int v6[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+40h] [rbp-38h] BYREF
  __int128 v9; // [rsp+48h] [rbp-30h]
  unsigned int v10; // [rsp+58h] [rbp-20h] BYREF

  v2 = *a1;
  v10 = 0;
  v8 = 0;
  v9 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(*(_QWORD *)v2 + 56LL);
  v7 = *a2;
  v4 = v3(v2, &v7, &v10);
  winrt::check_hresult(v6, v4, (__int64)&v8);
  return v10;
}
