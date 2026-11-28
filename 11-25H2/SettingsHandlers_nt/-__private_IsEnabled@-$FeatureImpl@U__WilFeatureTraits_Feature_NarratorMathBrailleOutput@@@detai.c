/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4D64
 * Callers:
 *     ?GetPossibleValues@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009DD70 (-GetPossibleValues@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspect.c)
 *     ?GetPossibleValues@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009DF80 (-GetPossibleValues@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJ.c)
 *     ?GetValue@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009F710 (-GetValue@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009F810 (-GetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAPEAUII.c)
 *     ?SetValue@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800A2B50 (-SetValue@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800A2D10 (-SetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRI.c)
 *     ?_GetCurrentBrailleCodeIndex@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A3AE0 (-_GetCurrentBrailleCodeIndex@NarratorMathBrailleCodeSetting@DataModel@SystemSettings@@AEAAJPEAI@.c)
 *     ?_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A3C0C (-_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSetting.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009B54C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutpu.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A0664 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::ReportUsage(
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
    v6 = _InterlockedCompareExchange64(&Feature_NarratorMathBrailleOutput__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
