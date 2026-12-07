/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61883920@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61883920@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62353331@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_06_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 */

int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61883920>::GetCurrentVariantState(
        __int64 a1,
        int *a2,
        int *a3)
{
  int FeatureVariant; // eax
  int v5; // esi
  unsigned int v6; // edi
  int v7; // eax
  int v8; // ecx
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+44h] [rbp+Ch]
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = HIDWORD(a1);
  v10 = 0;
  v12 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x3B04610, 3LL, (__int64)&v12, &v10, a3);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant & 0x100;
  v6 = FeatureVariant & 0xFFFFFE7F;
  *a2 = (v10 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_06_NonSec>::ReportUsage((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Standalone_26_06_NonSec>::GetImpl'::`2'::impl);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62353331>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62353331>::GetImpl'::`2'::impl) )
  {
    *a2 &= 0xFFFC0FFF;
    goto LABEL_8;
  }
  v7 = *a2;
  if ( !v6 )
  {
    *a2 = v7 & 0xFFFC0FFF | 0x1000;
LABEL_8:
    a2[1] = 1000;
    return a2;
  }
  v8 = 1000;
  *a2 = v7 ^ (v7 ^ (v6 << 12)) & 0x3F000;
  if ( v5 )
  {
    v8 = v12;
  }
  a2[1] = v8;
  return a2;
}
