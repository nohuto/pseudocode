/*
 * XREFs of _anonymous_namespace_::GetProductType
 * Callers:
 *     _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 *     _anonymous_namespace_::IsEnterpriseSKU
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61118533@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 anonymous_namespace_::GetProductType()
{
  DWORD pdwReturnedProductType; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
  if ( dword_18094A288 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18094A288);
    if ( dword_18094A288 == -1 )
    {
      pdwReturnedProductType = 0;
      GetProductInfo(0xAu, 0, 0, 0, &pdwReturnedProductType);
      dword_18094A28C = pdwReturnedProductType;
      Init_thread_footer(&dword_18094A288);
    }
  }
  return (unsigned int)dword_18094A28C;
}
