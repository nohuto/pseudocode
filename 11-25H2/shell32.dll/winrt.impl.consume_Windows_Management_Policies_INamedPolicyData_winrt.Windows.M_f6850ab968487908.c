/*
 * XREFs of ?GetInt32@?$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     _lambda_ba72c60b63a5ea888d10a2f972abac9d_::operator()
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(
        __int64 *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  signed int v4; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  unsigned int v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = *a1;
  v7 = 0;
  v5 = 0;
  v6 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 112LL))(v1, &v7);
  winrt::check_hresult(&v4, v2, &v5);
  return v7;
}
