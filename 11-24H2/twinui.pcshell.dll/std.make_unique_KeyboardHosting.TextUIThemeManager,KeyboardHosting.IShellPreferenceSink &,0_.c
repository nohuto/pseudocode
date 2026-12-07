/*
 * XREFs of ??$make_unique@VTextUIThemeManager@KeyboardHosting@@AEAUIShellPreferenceSink@2@$0A@@std@@YA?AV?$unique_ptr@VTextUIThemeManager@KeyboardHosting@@U?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@@0@AEAUIShellPreferenceSink@KeyboardHosting@@@Z
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??0Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<KeyboardHosting::TextUIThemeManager,KeyboardHosting::IShellPreferenceSink &,0>(
        _QWORD *a1,
        __int64 a2)
{
  void *v4; // rbx
  _QWORD *v6; // [rsp+50h] [rbp+8h]

  v6 = operator new(16LL);
  *v6 = a2;
  v4 = operator new(1168LL);
  memset_0(v4, 0, 0x490uLL);
  v6[1] = KeyboardHosting::TextUIThemeManager::Snapshot::Snapshot((KeyboardHosting::TextUIThemeManager::Snapshot *)v4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  *a1 = v6;
  return a1;
}
