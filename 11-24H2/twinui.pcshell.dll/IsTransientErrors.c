/*
 * XREFs of IsTransientErrors
 * Callers:
 *     ?evaluate@_tip_CallDashboardExtensionTIP@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_600963485@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall IsTransientErrors(int a1)
{
  int v2; // ecx
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_600963485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_600963485>::GetImpl'::`2'::impl);
  result = (unsigned int)(a1 + 2147418110) <= 0x10 && (v2 = 65569, _bittest(&v2, a1 + 2147418110))
        || a1 == -2147417848
        || a1 == -2147023728
        || a1 == -2147023174
        || a1 == -2147009280
        || a1 == -2147009190
        || a1 == -2146959355;
  return result;
}
