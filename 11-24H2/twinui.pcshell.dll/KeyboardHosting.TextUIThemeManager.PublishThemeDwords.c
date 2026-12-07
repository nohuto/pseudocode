/*
 * XREFs of ?PublishThemeDwords@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DwordToString@KeyboardHosting@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall KeyboardHosting::TextUIThemeManager::PublishThemeDwords(_QWORD *a1, _WORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v8; // al
  bool v9; // al
  char **v10; // rax
  __int64 v11; // r9
  char **v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, void **, char **); // r14
  char **v16; // rax
  void **v17; // rdx
  int v18; // eax
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, void **, char **); // rsi
  char **v21; // rax
  void **v22; // rdx
  int v23; // eax
  void **v24; // rdx
  int v25; // eax
  void **v26; // rdx
  int v27; // eax
  void *v28[3]; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int64 v29; // [rsp+38h] [rbp-41h]
  void *v30[3]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-21h]
  void *v32[4]; // [rsp+60h] [rbp-19h] BYREF
  void *v33[4]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = *(_BYTE *)(a4 + 8);
  if ( *(_BYTE *)(a3 + 8) && v8 )
  {
    v9 = *(_DWORD *)a3 == *(_DWORD *)a4 && *(_DWORD *)(a3 + 4) == *(_DWORD *)(a4 + 4);
  }
  else
  {
    v9 = *(_BYTE *)(a3 + 8) == v8;
  }
  if ( !v9 )
  {
    v10 = std::wstring::wstring((char **)v32, a2);
    std::operator+<unsigned short>((__int64)v30, (char *)L"KeyboardTheme_Dark_", (__int64)v10, v11);
    std::wstring::_Tidy_deallocate(v32);
    v12 = std::wstring::wstring((char **)v33, a2);
    std::operator+<unsigned short>((__int64)v28, (char *)L"KeyboardTheme_Light_", (__int64)v12, v13);
    std::wstring::_Tidy_deallocate(v33);
    if ( *(_BYTE *)(a3 + 8) )
    {
      v14 = *a1;
      v15 = *(__int64 (__fastcall **)(__int64, void **, char **))(*(_QWORD *)*a1 + 8LL);
      v16 = KeyboardHosting::DwordToString((char **)v32, *(_DWORD *)(a3 + 4));
      if ( (unsigned __int64)v16[3] > 7 )
      {
        v16 = (char **)*v16;
      }
      v17 = v28;
      if ( v29 > 7 )
      {
        v17 = (void **)v28[0];
      }
      v18 = v15(v14, v17, v16);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          400LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v18);
      }
      std::wstring::_Tidy_deallocate(v32);
      v19 = *a1;
      v20 = *(__int64 (__fastcall **)(__int64, void **, char **))(*(_QWORD *)*a1 + 8LL);
      v21 = KeyboardHosting::DwordToString((char **)v32, *(_DWORD *)a3);
      if ( (unsigned __int64)v21[3] > 7 )
      {
        v21 = (char **)*v21;
      }
      v22 = v30;
      if ( v31 > 7 )
      {
        v22 = (void **)v30[0];
      }
      v23 = v20(v19, v22, v21);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          401LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v23);
      }
      std::wstring::_Tidy_deallocate(v32);
    }
    else if ( *(_BYTE *)(a4 + 8) )
    {
      v24 = v28;
      if ( v29 > 7 )
      {
        v24 = (void **)v28[0];
      }
      v25 = (*(__int64 (__fastcall **)(_QWORD, void **, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v24, &pvData);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          405LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v25);
      }
      v26 = v30;
      if ( v31 > 7 )
      {
        v26 = (void **)v30[0];
      }
      v27 = (*(__int64 (__fastcall **)(_QWORD, void **, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v26, &pvData);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          406LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v27);
      }
    }
    std::wstring::_Tidy_deallocate(v28);
    std::wstring::_Tidy_deallocate(v30);
  }
}
