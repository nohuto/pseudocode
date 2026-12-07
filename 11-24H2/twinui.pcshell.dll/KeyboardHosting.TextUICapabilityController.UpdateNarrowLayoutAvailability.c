/*
 * XREFs of ?UpdateNarrowLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     wistd::__function::__func__lambda_c6c6a3b438bd2e73686cca41288f915b__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateNarrowLayoutAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  const WCHAR *v2; // rbx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = L"0";
  if ( (unsigned int)KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardNarrowModeAvailability") != 2 )
  {
    v2 = L"1";
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"KeyboardModeEnabled_narrow",
         v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      141LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v3);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"KeyboardModeEnabled_narrow12key",
         v2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      142LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"KeyboardModeEnabled_stroke",
         v2);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      143LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v5);
  }
}
