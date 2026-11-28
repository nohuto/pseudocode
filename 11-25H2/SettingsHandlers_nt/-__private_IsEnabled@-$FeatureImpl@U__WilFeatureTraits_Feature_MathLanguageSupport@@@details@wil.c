/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4BDC
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWave2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18009BEF4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWa.c)
 *     ?GetPossibleValues@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009CAE0 (-GetPossibleValues@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIIn.c)
 *     ?GetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009EAF0 (-GetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable.c)
 *     ?SetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800A1650 (-SetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A4204 (-_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEA.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009B294 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A04B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MathLanguageSupport>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MathLanguageSupport>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MathLanguageSupport>::ReportUsage(
    (volatile signed __int32 *)a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_MathLanguageSupport__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
