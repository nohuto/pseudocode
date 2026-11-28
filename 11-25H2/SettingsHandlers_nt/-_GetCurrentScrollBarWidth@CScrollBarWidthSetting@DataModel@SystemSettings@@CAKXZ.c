/*
 * XREFs of ?_GetCurrentScrollBarWidth@CScrollBarWidthSetting@DataModel@SystemSettings@@CAKXZ @ 0x1800A43E8
 * Callers:
 *     ??0CScrollBarWidthSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180097DB8 (--0CScrollBarWidthSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A49E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall SystemSettings::DataModel::CScrollBarWidthSetting::_GetCurrentScrollBarWidth(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int pvParam; // [rsp+30h] [rbp-218h] BYREF
  _BYTE v5[4]; // [rsp+34h] [rbp-214h] BYREF
  int v6; // [rsp+38h] [rbp-210h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl,
    a2);
  v2 = 17;
  memset_0(v5, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, 0x60u) )
  {
    if ( v6 >= 18 )
    {
      v2 = v6;
      if ( (unsigned int)v6 >= 0x30 )
        return 48;
    }
  }
  return v2;
}
