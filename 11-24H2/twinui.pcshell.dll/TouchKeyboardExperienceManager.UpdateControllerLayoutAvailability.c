/*
 * XREFs of ?UpdateControllerLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?IsGamepadLayoutAvailable@CoreInputViewMdmPolicy@@YA_NXZ
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SetViewAvailability@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateControllerLayoutAvailability(
        TouchKeyboardExperienceManager *this)
{
  CoreInputViewMdmPolicy *v2; // rcx
  bool IsGamepadLayoutAvailable; // al
  KeyboardHosting::TabTipAdapter *v4; // rdi
  const WCHAR *v5; // rdx
  HSTRING Reserved1; // rbx
  int v7; // eax
  int MdmPolicyValue; // edi
  KeyboardHosting::TabTipAdapter *v9; // r14
  HSTRING v10; // rbx
  int v11; // eax
  HSTRING v12; // rbx
  int v13; // eax
  const WCHAR *v14; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v16; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER v17; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::GetImpl'::`2'::impl) )
  {
    IsGamepadLayoutAvailable = CoreInputViewMdmPolicy::IsGamepadLayoutAvailable(v2);
    v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v5 = L"1";
    if ( !IsGamepadLayoutAvailable )
    {
      v5 = L"0";
    }
    v14 = v5;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v14)[1].Reserved.Reserved1;
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"KeyboardModeEnabled_controller",
      0x1Fu,
      0x1Eu);
    v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v16, Reserved1);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2249LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardControllerModeAvailability");
    v9 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    if ( MdmPolicyValue == 2 )
    {
      v16 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"0", 2u, 1u);
      v10 = v16;
      v18 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"KeyboardModeEnabled_controller", 0x1Fu, 0x1Eu);
      v11 = KeyboardHosting::TabTipAdapter::SetShellPreference(v9, v18, v10);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2260LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    else
    {
      v18 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"1", 2u, 1u);
      v12 = v18;
      v16 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"KeyboardModeEnabled_controller",
        0x1Fu,
        0x1Eu);
      v13 = KeyboardHosting::TabTipAdapter::SetShellPreference(v9, v16, v12);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2264LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
      }
    }
  }
  TouchKeyboardExperienceManager::SetViewAvailability(this);
}
