/*
 * XREFs of ?UpdateViewMovingStateInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 * Callers:
 *     ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?OnHwndHostMoveStarted@TextUIController@KeyboardHosting@@QEAAJI@Z
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??$UpdateViewMovingState@AEAIAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::UpdateViewMovingStateInShellPreference(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        char a3)
{
  _QWORD *v6; // rax
  const WCHAR *v7; // r8
  void **v8; // rdx
  int v9; // eax
  char v10[8]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-58h] BYREF
  void *Src[4]; // [rsp+30h] [rbp-50h] BYREF
  void *v13[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v11 = a2;
  v10[0] = a3;
  TouchKeyboardExperienceTelemetryLogger::UpdateViewMovingState<unsigned int &,bool &>((int *)&v11, v10);
  std::wstring::wstring((char **)Src, L"ViewEnteredMoveSize_");
  v6 = std::to_wstring(v13, a2);
  std::wstring::append(Src, v6);
  std::wstring::_Tidy_deallocate(v13);
  v7 = L"1";
  if ( !a3 )
  {
    v7 = L"0";
  }
  v8 = Src;
  if ( Src[3] > (void *)7 )
  {
    v8 = (void **)Src[0];
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, void **, const WCHAR *))(**((_QWORD **)this + 13) + 8LL))(
         *((_QWORD *)this + 13),
         v8,
         v7);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2639LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  std::wstring::_Tidy_deallocate(Src);
}
