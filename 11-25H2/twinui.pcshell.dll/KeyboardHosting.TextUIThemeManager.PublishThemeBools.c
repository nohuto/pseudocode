/*
 * XREFs of ?PublishThemeBools@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UBoolPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall KeyboardHosting::TextUIThemeManager::PublishThemeBools(_QWORD *a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  unsigned __int8 v7; // al
  bool v8; // al
  char **v9; // rax
  __int64 v10; // r9
  char **v11; // rax
  __int64 v12; // r9
  const WCHAR *v13; // rbx
  const WCHAR *v14; // r8
  void **v15; // rdx
  int v16; // eax
  void **v17; // rdx
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  void **v21; // rdx
  int v22; // eax
  void **v23; // rdx
  void *v24[3]; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-31h]
  void *v26[3]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-11h]
  void *v28[4]; // [rsp+60h] [rbp-9h] BYREF
  void *v29[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v7 = a4[2];
  if ( a3[2] && v7 )
  {
    v8 = *a3 == *a4 && a3[1] == a4[1];
  }
  else
  {
    v8 = a3[2] == v7;
  }
  if ( !v8 )
  {
    v9 = std::wstring::wstring((char **)v28, L"HasBorder");
    std::operator+<unsigned short>((__int64)v26, (char *)L"KeyboardTheme_Dark_", (__int64)v9, v10);
    std::wstring::_Tidy_deallocate(v28);
    v11 = std::wstring::wstring((char **)v29, L"HasBorder");
    std::operator+<unsigned short>((__int64)v24, (char *)L"KeyboardTheme_Light_", (__int64)v11, v12);
    std::wstring::_Tidy_deallocate(v29);
    if ( a3[2] )
    {
      v13 = L"1";
      v14 = L"1";
      if ( !a3[1] )
      {
        v14 = L"0";
      }
      v15 = v24;
      if ( v25 > 7 )
      {
        v15 = (void **)v24[0];
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, void **, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v15, v14);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          425LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v16);
      }
      if ( !*a3 )
      {
        v13 = L"0";
      }
      v17 = v26;
      if ( v27 > 7 )
      {
        v17 = (void **)v26[0];
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, void **, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v17, v13);
      v19 = retaddr;
      if ( v18 >= 0 )
      {
        goto LABEL_32;
      }
      v20 = 426LL;
    }
    else
    {
      if ( !a4[2] )
      {
        goto LABEL_32;
      }
      v21 = v24;
      if ( v25 > 7 )
      {
        v21 = (void **)v24[0];
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, void **, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v21, &pvData);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          430LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v22);
      }
      v23 = v26;
      if ( v27 > 7 )
      {
        v23 = (void **)v26[0];
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, void **, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v23, &pvData);
      v19 = retaddr;
      if ( v18 >= 0 )
      {
        goto LABEL_32;
      }
      v20 = 431LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v19,
      v20,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_32:
    std::wstring::_Tidy_deallocate(v24);
    std::wstring::_Tidy_deallocate(v26);
  }
}
