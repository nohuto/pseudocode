/*
 * XREFs of ?UpdateDictationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LVTVD@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTCUXD@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SetViewAvailability@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?UpdateDictationKeyAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall TouchKeyboardExperienceManager::UpdateDictationAvailability(KeyboardHosting::TabTipAdapter **this)
{
  KeyboardHosting::TabTipAdapter *v2; // rdi
  HSTRING v3; // rbx
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  KeyboardHosting::TabTipAdapter *v7; // rdi
  HSTRING v8; // rbx
  int v9; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v11; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER v12; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v13; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LVTVD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LVTVD>::GetImpl'::`2'::impl);
  TouchKeyboardExperienceManager::SetViewAvailability((TouchKeyboardExperienceManager *)this);
  v2 = this[72];
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"0", 2u, 1u);
  v3 = v11;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v12, L"Dictation_Disabled", 0x13u, 0x12u);
  v4 = KeyboardHosting::TabTipAdapter::SetShellPreference(v2, v13, v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2343LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  TouchKeyboardExperienceManager::UpdateDictationKeyAvailability((TouchKeyboardExperienceManager *)this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTCUXD>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VTCUXD>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  v7 = this[72];
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v12, L"1", 2u, 1u);
  v8 = v13;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"VoiceTyping_CorrectionUX_Enabled",
    0x21u,
    0x20u);
  v9 = KeyboardHosting::TabTipAdapter::SetShellPreference(v7, v11, v8);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2349LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
}
