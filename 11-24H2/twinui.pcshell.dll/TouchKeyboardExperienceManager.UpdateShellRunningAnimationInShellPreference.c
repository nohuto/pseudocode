/*
 * XREFs of ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 * Callers:
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 * Callees:
 *     ??$UpdateRunningAnimation@AEAIAEAPEBGAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAPEBGAEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        WCHAR *a3,
        char a4)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  KeyboardHosting::TabTipAdapter *v11; // r15
  const WCHAR *v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned int v14; // eax
  UINT32 v15; // edx
  HRESULT v16; // eax
  HSTRING v17; // rsi
  const WCHAR *v18; // rdi
  unsigned int v19; // eax
  UINT32 v20; // edx
  HRESULT v21; // eax
  int v22; // eax
  char v23[8]; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v24; // [rsp+28h] [rbp-51h] BYREF
  WCHAR *v25; // [rsp+30h] [rbp-49h] BYREF
  PCWSTR sourceString[4]; // [rsp+38h] [rbp-41h] BYREF
  HSTRING_HEADER v27; // [rsp+58h] [rbp-21h] BYREF
  HSTRING v28; // [rsp+70h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-1h] BYREF
  HSTRING string; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v24 = a2;
  v25 = a3;
  v23[0] = a4;
  TouchKeyboardExperienceTelemetryLogger::UpdateRunningAnimation<unsigned int &,unsigned short const * &,bool &>(
    (int *)&v24,
    (const WCHAR **)&v25,
    v23);
  std::wstring::wstring((char **)sourceString, L"ShellRunningAnimation_");
  v8 = -1LL;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a3[v9] );
  std::wstring::append(sourceString, a3, v9);
  std::wstring::append(sourceString, L"_", 1uLL);
  v10 = std::to_wstring(&v27, a2);
  std::wstring::append(sourceString, v10);
  std::wstring::_Tidy_deallocate(&v27.Reserved.Reserved1);
  v11 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  string = 0LL;
  v12 = L"1";
  if ( !a4 )
  {
    v12 = L"0";
  }
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( v12[v13] );
  if ( v13 > 0xFFFFFFFF )
  {
LABEL_25:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1800ED49BLL);
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v13);
  v15 = v14 - 1;
  if ( (unsigned int)v13 < v14 )
  {
    v15 = v13;
  }
  v16 = WindowsCreateStringReference(v12, v15, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
  }
  v17 = string;
  v18 = (const WCHAR *)sourceString;
  if ( sourceString[3] > (PCWSTR)7 )
  {
    v18 = sourceString[0];
  }
  v28 = 0LL;
  do
  {
    ++v8;
  }
  while ( v18[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_25;
  }
  v19 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v8);
  v20 = v19 - 1;
  if ( (unsigned int)v8 < v19 )
  {
    v20 = v8;
  }
  v21 = WindowsCreateStringReference(v18, v20, &v27, &v28);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
  }
  v22 = KeyboardHosting::TabTipAdapter::SetShellPreference(v11, v28, v17);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      6027LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
  }
  std::wstring::_Tidy_deallocate((void **)sourceString);
}
