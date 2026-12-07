/*
 * XREFs of wistd::__function::__func__lambda_ff41f8cdbde19e69a64f6a7bdf98a1ab__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsTransparencyEnabled@AcrylicPolicyManager@@CA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAcrylicState@AcrylicPolicyManager@@AEAAJ_N@Z
 */

void __fastcall wistd::__function::__func__lambda_ff41f8cdbde19e69a64f6a7bdf98a1ab__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  AcrylicPolicyManager *v4; // rbx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(AcrylicPolicyManager **)(a1 + 8);
  *((_BYTE *)v4 + 354) = AcrylicPolicyManager::_IsTransparencyEnabled(a1, a2, a3, a4);
  updated = AcrylicPolicyManager::UpdateAcrylicState(v4, 0);
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      295LL,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)(unsigned int)updated);
  }
}
