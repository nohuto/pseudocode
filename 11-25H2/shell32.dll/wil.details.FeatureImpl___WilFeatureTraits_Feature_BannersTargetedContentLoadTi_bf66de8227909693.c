/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 *     __security_check_cookie
 */

int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetCurrentVariantState(
        __int64 a1,
        int *a2,
        int *a3)
{
  int FeatureVariant; // eax
  int v5; // edx
  int v6; // edx
  int *result; // rax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  enum FEATURE_CHANGE_TIME v9; // [rsp+34h] [rbp-14h] BYREF

  v8 = 0;
  v9 = FEATURE_CHANGE_TIME_READ;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x3ACCCD3, (__int64)a2, (__int64)&v9, &v8, a3);
  v5 = (v8 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  *a2 = v5;
  if ( (FeatureVariant & 0xFFFFFE7F) != 0 )
  {
    v6 = ((FeatureVariant & 0x3F) << 12) ^ v5;
    if ( (FeatureVariant & 0x100) != 0 )
    {
      a2[1] = v9;
      goto LABEL_4;
    }
  }
  else
  {
    v6 = v5 | 0x1000;
  }
  a2[1] = 5000;
LABEL_4:
  result = a2;
  *a2 = v6;
  return result;
}
