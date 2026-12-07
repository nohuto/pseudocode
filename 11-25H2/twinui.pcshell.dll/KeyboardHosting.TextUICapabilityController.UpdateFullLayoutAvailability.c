/*
 * XREFs of ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     wistd::__function::__func__lambda_1c49ac4b592dc396c690351ceec26814__void___cdecl(void)_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?IsKeyboardFilterServiceRunning@KeyboardHosting@@YA_NXZ
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsUserAssignedAccessSingleApp
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::TextUICapabilityController::UpdateFullLayoutAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  int MdmPolicyValue; // eax
  char v3; // bl
  KeyboardHosting *v4; // rcx
  bool *v5; // rax
  bool *v6; // rax
  char v7; // al
  const WCHAR *v8; // rdi
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v12; // [rsp+30h] [rbp+8h] BYREF
  bool v13; // [rsp+38h] [rbp+10h] BYREF

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardFullModeAvailability");
  v3 = 1;
  if ( MdmPolicyValue != 2 )
  {
    if ( MdmPolicyValue
      || !IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL)
      && !KeyboardHosting::IsKeyboardFilterServiceRunning(v4)
      || (((wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl),
            v5 = KeyboardHosting::TryReadBool(
                   &v12,
                   HKEY_CURRENT_USER,
                   L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                   L"EnableCompatibilityKeyboard"),
            !v5[1])
        || !*v5)
       && ((v6 = KeyboardHosting::TryReadBool(
                   &v13,
                   HKEY_LOCAL_MACHINE,
                   L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                   L"EnableCompatibilityKeyboard"),
            !v6[1])
        || !*v6)
        ? (v7 = 0)
        : (v7 = 1),
          v7) )
    {
      v3 = 0;
    }
  }
  v8 = L"0";
  if ( !v3 )
  {
    v8 = L"1";
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"KeyboardModeEnabled_full",
         v8);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      120LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
          *((_QWORD *)this + 8),
          L"KeyboardModeEnabled_full106",
          v8);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      121LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v10);
  }
}
