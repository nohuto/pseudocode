/*
 * XREFs of ?UpdateControllerLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?IsGamepadLayoutAvailable@CoreInputViewMdmPolicy@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateControllerLayoutAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  CoreInputViewMdmPolicy *v2; // rcx
  bool IsGamepadLayoutAvailable; // al
  const WCHAR *v4; // r8
  bool v5; // di
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rdx
  int MdmPolicyValue; // eax
  const WCHAR *v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::GetImpl'::`2'::impl) )
  {
    IsGamepadLayoutAvailable = CoreInputViewMdmPolicy::IsGamepadLayoutAvailable(v2);
    v4 = L"1";
    v5 = IsGamepadLayoutAvailable;
    if ( !IsGamepadLayoutAvailable )
    {
      v4 = L"0";
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
           *((_QWORD *)this + 8),
           L"KeyboardModeEnabled_controller",
           v4);
    if ( v6 < 0 )
    {
      v8 = 178LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  else
  {
    MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardControllerModeAvailability");
    v10 = L"1";
    v5 = MdmPolicyValue != 2;
    if ( MdmPolicyValue == 2 )
    {
      v10 = L"0";
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
           *((_QWORD *)this + 8),
           L"KeyboardModeEnabled_controller",
           v10);
    if ( v6 < 0 )
    {
      v8 = 188LL;
      goto LABEL_10;
    }
  }
  LOBYTE(v7) = v5;
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 7LL, v7);
}
