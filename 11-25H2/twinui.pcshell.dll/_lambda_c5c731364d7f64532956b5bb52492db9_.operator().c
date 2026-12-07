/*
 * XREFs of ??R_lambda_c5c731364d7f64532956b5bb52492db9_@@QEBA?AV?$optional@_N@std@@_N@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UNamedPolicyData@Policies@Management@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_228b1f1c1684b03a12837129fb953627_@@@impl@winrt@@UEAAHPEAX0@Z
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@Z
 *     ?GetInt32@?$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

bool *__fastcall _lambda_c5c731364d7f64532956b5bb52492db9_::operator()(__int64 a1, bool *a2, char a3)
{
  signed __int64 v5; // rsi
  bool v7; // di
  int Int32; // eax
  const char *v9; // r9
  signed __int64 v10; // rax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  do
  {
    v5 = `AIXPolicyHelper::GetC2DITPolicyCacheState'::`2'::s_c2dITPolicyCacheState;
    if ( a3 && (`AIXPolicyHelper::GetC2DITPolicyCacheState'::`2'::s_c2dITPolicyCacheState & 3) != 0 )
    {
      *a2 = (`AIXPolicyHelper::GetC2DITPolicyCacheState'::`2'::s_c2dITPolicyCacheState & 3) == 2;
      a2[1] = 1;
      return a2;
    }
    try
    {
      v7 = 1;
      if ( _lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::userPolicyData) )
      {
        Int32 = winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::userPolicyData);
      }
      else
      {
        if ( !_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyData) )
        {
          goto LABEL_17;
        }
        Int32 = winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyData);
      }
      v7 = Int32 != 1;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4E1,
        (unsigned int)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
        v9);
      a2[1] = 0;
      return a2;
    }
LABEL_17:
    if ( !a3 )
    {
      *a2 = v7;
      a2[1] = 1;
      return a2;
    }
    v10 = _InterlockedCompareExchange64(
            &`AIXPolicyHelper::GetC2DITPolicyCacheState'::`2'::s_c2dITPolicyCacheState,
            v5 & 0xFFFFFFFFFFFFFFFCuLL | (v7 + 1LL),
            v5);
    if ( v5 == v10 )
    {
      *a2 = v7;
      a2[1] = 1;
      return a2;
    }
    v11 = v10 & 3;
  }
  while ( !v11 );
  *a2 = v11 == 2LL;
  a2[1] = 1;
  return a2;
}
