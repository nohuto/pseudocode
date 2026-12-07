/*
 * XREFs of _anonymous_namespace_::EnsureUserSid
 * Callers:
 *     _anonymous_namespace_::QueryAndValidateUCCActiveChoice
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     SHGetUserSid
 */

__int64 __fastcall anonymous_namespace_::EnsureUserSid(void **a1)
{
  void **v2; // rax
  void *v3; // rcx
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  if ( *a1 )
  {
    return 0LL;
  }
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(a1);
  result = SHGetUserSid(v3, (LPWSTR *)v2);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
