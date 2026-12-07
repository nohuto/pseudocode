/*
 * XREFs of ?UpdateViewMovingStateInShellPreference@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 * Callers:
 *     _lambda_5ab2eb2a95bd9e41336b07b651203324_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$UpdateViewMovingState@AEAIAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateViewMovingStateInShellPreference(
        TouchKeyboardExperienceManager *this,
        unsigned int a2,
        char a3)
{
  _QWORD *v6; // rax
  KeyboardHosting::TabTipAdapter *v7; // rdi
  const WCHAR *v8; // rax
  HSTRING Reserved1; // rbx
  const WCHAR *v10; // rax
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  char v13[8]; // [rsp+20h] [rbp-39h] BYREF
  const WCHAR *v14; // [rsp+28h] [rbp-31h] BYREF
  void *Src[4]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING_HEADER v16; // [rsp+50h] [rbp-9h] BYREF
  HSTRING_HEADER v17; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  LODWORD(v14) = a2;
  v13[0] = a3;
  TouchKeyboardExperienceTelemetryLogger::UpdateViewMovingState<unsigned int &,bool &>((int *)&v14, v13);
  std::wstring::wstring((char **)Src, L"ViewEnteredMoveSize_");
  v6 = std::to_wstring(&v16, a2);
  std::wstring::append(Src, v6);
  std::wstring::_Tidy_deallocate(&v16.Reserved.Reserved1);
  v7 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v8 = L"1";
  if ( !a3 )
  {
    v8 = L"0";
  }
  v14 = v8;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v14)[1].Reserved.Reserved1;
  v10 = (const WCHAR *)Src;
  if ( Src[3] > (void *)7 )
  {
    v10 = (const WCHAR *)Src[0];
  }
  v14 = v10;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v14);
  v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v7, (HSTRING)v11[1].Reserved.Reserved1, Reserved1);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      6037LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  std::wstring::_Tidy_deallocate(Src);
}
