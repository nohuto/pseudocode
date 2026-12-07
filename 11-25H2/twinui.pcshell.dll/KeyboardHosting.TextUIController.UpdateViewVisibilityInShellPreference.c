/*
 * XREFs of ?UpdateViewVisibilityInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 * Callers:
 *     ?FireInputPaneHidingEvent@TextUIController@KeyboardHosting@@QEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::UpdateViewVisibilityInShellPreference(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        unsigned __int8 a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void **, _QWORD *); // rsi
  _QWORD *v9; // rax
  void **v10; // rdx
  int v11; // eax
  void *Src[4]; // [rsp+20h] [rbp-58h] BYREF
  void *v13[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = a3;
  std::wstring::wstring((char **)Src, L"ViewVisibilityUpdated_");
  v6 = std::to_wstring(v13, a2);
  std::wstring::append(Src, v6);
  std::wstring::_Tidy_deallocate(v13);
  v7 = *((_QWORD *)this + 13);
  v8 = *(__int64 (__fastcall **)(__int64, void **, _QWORD *))(*(_QWORD *)v7 + 8LL);
  v9 = std::to_wstring(v13, v5);
  if ( v9[3] > 7uLL )
  {
    v9 = (_QWORD *)*v9;
  }
  v10 = Src;
  if ( Src[3] > (void *)7 )
  {
    v10 = (void **)Src[0];
  }
  v11 = v8(v7, v10, v9);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2612LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v11);
  }
  std::wstring::_Tidy_deallocate(v13);
  std::wstring::_Tidy_deallocate(Src);
}
