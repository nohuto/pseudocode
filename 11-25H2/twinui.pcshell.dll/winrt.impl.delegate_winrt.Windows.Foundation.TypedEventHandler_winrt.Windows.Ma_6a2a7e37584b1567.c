/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UNamedPolicyData@Policies@Management@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_228b1f1c1684b03a12837129fb953627_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_c5c731364d7f64532956b5bb52492db9_@@QEBA?AV?$optional@_N@std@@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62645371@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>,_lambda_228b1f1c1684b03a12837129fb953627_>::Invoke(
        __int64 a1)
{
  signed __int64 v1; // rcx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+20h] BYREF

  v5 = a1;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62645371>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62645371>::GetImpl'::`2'::impl) )
    {
      v2 = `AIXPolicyHelper::GetC2DITPolicyCacheState'::`2'::s_c2dITPolicyCacheState;
      do
      {
        v1 = (v2 & 0xFFFFFFFFFFFFFFFCuLL) + 4;
        v3 = v2;
        v2 = _InterlockedCompareExchange64(
               &`AIXPolicyHelper::GetC2DITPolicyCacheState'::`2'::s_c2dITPolicyCacheState,
               v1,
               v2);
      }
      while ( v3 != v2 );
    }
    _lambda_c5c731364d7f64532956b5bb52492db9_::operator()(v1, (bool *)&v5, 1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
