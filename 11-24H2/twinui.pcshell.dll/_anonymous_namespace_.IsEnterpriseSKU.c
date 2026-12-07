/*
 * XREFs of _anonymous_namespace_::IsEnterpriseSKU
 * Callers:
 *     _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61118533@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _anonymous_namespace_::GetProductType
 */

bool anonymous_namespace_::IsEnterpriseSKU()
{
  unsigned int ProductType; // eax
  unsigned __int64 v1; // rcx
  __int64 v2; // rdx
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
  ProductType = anonymous_namespace_::GetProductType();
  if ( ProductType > 0x7E )
  {
    v4 = ProductType - 129;
    if ( !v4 )
    {
      return 1;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 1;
    }
    v6 = v5 - 10;
    if ( !v6 )
    {
      return 1;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return 1;
    }
    v8 = v7 - 30;
    if ( !v8 )
    {
      return 1;
    }
    return v8 == 1;
  }
  else
  {
    v1 = ProductType - 70;
    if ( (unsigned int)v1 <= 0x38 )
    {
      v2 = 0x180000000004005LL;
      if ( _bittest64(&v2, v1) )
      {
        return 1;
      }
    }
    if ( ProductType == 4 )
    {
      return 1;
    }
    return ProductType == 27;
  }
}
