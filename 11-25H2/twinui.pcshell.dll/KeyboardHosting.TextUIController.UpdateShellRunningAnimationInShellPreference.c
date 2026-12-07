/*
 * XREFs of ?UpdateShellRunningAnimationInShellPreference@TextUIController@KeyboardHosting@@AEAAXIPEBG_N@Z
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?OnStoryboardCompleted@TextUIController@KeyboardHosting@@UEAAXXZ
 *     ?OnUWPViewDestroyed@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 * Callees:
 *     ??$UpdateRunningAnimation@AEAIAEAPEBGAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAPEBGAEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::UpdateShellRunningAnimationInShellPreference(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        WCHAR *a3,
        char a4)
{
  unsigned __int64 v8; // r8
  _QWORD *v9; // rax
  const WCHAR *v10; // r8
  void **v11; // rdx
  int v12; // eax
  char v13[8]; // [rsp+20h] [rbp-39h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-31h] BYREF
  WCHAR *v15; // [rsp+30h] [rbp-29h] BYREF
  void *Src[4]; // [rsp+38h] [rbp-21h] BYREF
  void *v17[4]; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v14 = a2;
  v15 = a3;
  v13[0] = a4;
  TouchKeyboardExperienceTelemetryLogger::UpdateRunningAnimation<unsigned int &,unsigned short const * &,bool &>(
    (int *)&v14,
    (const WCHAR **)&v15,
    v13);
  std::wstring::wstring((char **)Src, L"ShellRunningAnimation_");
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a3[v8] );
  std::wstring::append(Src, a3, v8);
  std::wstring::append(Src, L"_", 1uLL);
  v9 = std::to_wstring(v17, a2);
  std::wstring::append(Src, v9);
  std::wstring::_Tidy_deallocate(v17);
  v10 = L"1";
  if ( !a4 )
  {
    v10 = L"0";
  }
  v11 = Src;
  if ( Src[3] > (void *)7 )
  {
    v11 = (void **)Src[0];
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, void **, const WCHAR *))(**((_QWORD **)this + 13) + 8LL))(
          *((_QWORD *)this + 13),
          v11,
          v10);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2629LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v12);
  }
  std::wstring::_Tidy_deallocate(Src);
}
