/*
 * XREFs of ?_GetCurrentScrollBarWidth@CScrollBarWidthSetting@DataModel@SystemSettings@@CAKXZ
 * Callers:
 *     ??0CScrollBarWidthSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 SystemSettings::DataModel::CScrollBarWidthSetting::_GetCurrentScrollBarWidth(void)
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+30h] [rbp-218h] BYREF
  _BYTE v3[4]; // [rsp+34h] [rbp-214h] BYREF
  int v4; // [rsp+38h] [rbp-210h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl);
  v0 = 17;
  memset_0(v3, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, 0x60u) )
  {
    if ( v4 >= 18 )
    {
      v0 = v4;
      if ( (unsigned int)v4 >= 0x30 )
      {
        return 48;
      }
    }
  }
  return v0;
}
