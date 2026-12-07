/*
 * XREFs of ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ??$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@CAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@_N@Z
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
        AppDefaultsPolicy *this,
        bool *a2)
{
  HRESULT ApartmentType; // eax
  unsigned int v4; // ebx
  APTTYPE pAptType; // [rsp+20h] [rbp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-24h] BYREF
  bool *v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl);
  *(_BYTE *)this = 0;
  v8 = (bool *)this;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v4 = ApartmentType;
  if ( ApartmentType == -2147221008 )
  {
    return Windows::Internal::ComTaskPool::RunSynchronousWorker<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>(&v8);
  }
  if ( ApartmentType < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      55LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\inc\\RegionPolicyHelpers.h",
      (const char *)(unsigned int)ApartmentType);
    return v4;
  }
  if ( pAptType == APTTYPE_MTA && pAptQualifier == APTTYPEQUALIFIER_IMPLICIT_MTA )
  {
    return Windows::Internal::ComTaskPool::RunSynchronousWorker<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>(&v8);
  }
  else
  {
    return _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()(&v8);
  }
}
