/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1805B10A8
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805B0E84 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA-AT.c)
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x1801BF1CC (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C1E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_Future@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180272754 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_Future@@@details@wil@@.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::GetCurrentVariantState(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int FeatureVariant; // eax
  int v5; // esi
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  v9 = 0;
  v10 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x3C0E3F2, a2, (__int64)&v10, &v9, a3);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant & 0x100;
  v6 = FeatureVariant & 0xFFFFFE7F;
  *(_DWORD *)a2 = (v9 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_Future>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Standalone_Future>::GetImpl'::`2'::impl)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_60747555>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60747555>::GetImpl'::`2'::impl) )
  {
    v7 = *(_DWORD *)a2;
    if ( v6 )
    {
      *(_DWORD *)a2 = v7 ^ (v7 ^ (v6 << 12)) & 0x3F000;
      *(_DWORD *)(a2 + 4) = v5 != 0 ? v10 : 0;
    }
    else
    {
      *(_DWORD *)(a2 + 4) = 0;
      *(_DWORD *)a2 = v7 & 0xFFFC0FFF;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 0;
    *(_DWORD *)a2 &= 0xFFFC0FFF;
  }
  return a2;
}
