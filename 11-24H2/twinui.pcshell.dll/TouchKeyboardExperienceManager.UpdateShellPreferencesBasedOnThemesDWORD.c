/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
void __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
        TouchKeyboardExperienceManager *this,
        WCHAR *a2,
        __int64 a3,
        __int64 a4,
        bool *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  char **v9; // rax
  __int64 v10; // r9
  char **v11; // rax
  __int64 v12; // r9
  LSTATUS ValueW; // eax
  bool v14; // sf
  LSTATUS v15; // eax
  bool v16; // sf
  char v17; // cl
  char v18; // al
  KeyboardHosting::TabTipAdapter *v19; // rdi
  void *p_hstringHeader; // rax
  HSTRING Reserved1; // rbx
  void **v22; // rax
  HSTRING_HEADER *v23; // rax
  int v24; // eax
  KeyboardHosting::TabTipAdapter *v25; // rdi
  HSTRING_HEADER *v26; // rax
  HSTRING v27; // rbx
  void **v28; // rax
  HSTRING_HEADER *v29; // rax
  int v30; // eax
  KeyboardHosting::TabTipAdapter *v31; // rdi
  HSTRING v32; // rbx
  void **v33; // rax
  HSTRING_HEADER *v34; // rax
  int v35; // eax
  KeyboardHosting::TabTipAdapter *v36; // rdi
  HSTRING v37; // rbx
  void **v38; // rax
  HSTRING_HEADER *v39; // rax
  int v40; // eax
  KeyboardHosting::TabTipAdapter *v41; // rdi
  HSTRING v42; // rbx
  void **v43; // rax
  HSTRING_HEADER *v44; // rax
  int v45; // eax
  KeyboardHosting::TabTipAdapter *v46; // rdi
  HSTRING v47; // rbx
  void **v48; // rax
  HSTRING_HEADER *v49; // rax
  int v50; // eax
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v52; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int pvData; // [rsp+4Ch] [rbp-B4h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v55; // [rsp+68h] [rbp-98h]
  void *v56[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v57; // [rsp+88h] [rbp-78h]
  void *v58[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v59; // [rsp+A8h] [rbp-58h]
  HSTRING_HEADER v60; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING_HEADER v61; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v62; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v63; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  pvData = 0;
  v52 = 0;
  v9 = std::wstring::wstring((char **)&hstringHeader, a2);
  std::operator+<unsigned short>((__int64)v58, (char *)L"KeyboardTheme_Dark_", (__int64)v9, v10);
  std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
  v11 = std::wstring::wstring((char **)&v63, a2);
  std::operator+<unsigned short>((__int64)v56, (char *)L"KeyboardTheme_Light_", (__int64)v11, v12);
  std::wstring::_Tidy_deallocate(&v63.Reserved.Reserved1);
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
             a2,
             0x10u,
             0LL,
             &pvData,
             pcbData);
  v14 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v14 = 1;
  }
  if ( v14 )
  {
    goto LABEL_40;
  }
  pcbData[0] = 4;
  v15 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          a2,
          0x10u,
          0LL,
          &v52,
          pcbData);
  v16 = v15 < 0;
  if ( v15 > 0 )
  {
    v16 = 1;
  }
  if ( v16 )
  {
LABEL_40:
    if ( !*a5 )
    {
      goto LABEL_50;
    }
    v41 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
    v42 = v55;
    v43 = v58;
    if ( v59 > 7 )
    {
      v43 = (void **)v58[0];
    }
    *(_QWORD *)pcbData = v43;
    v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)pcbData);
    v45 = KeyboardHosting::TabTipAdapter::SetShellPreference(v41, (HSTRING)v44[1].Reserved.Reserved1, v42);
    if ( v45 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4818LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v45);
    }
    v46 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
    v47 = v55;
    v48 = v56;
    if ( v57 > 7 )
    {
      v48 = (void **)v56[0];
    }
    *(_QWORD *)pcbData = v48;
    v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)pcbData);
    v50 = KeyboardHosting::TabTipAdapter::SetShellPreference(v46, (HSTRING)v49[1].Reserved.Reserved1, v47);
    if ( v50 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4819LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v50);
    }
    goto LABEL_49;
  }
  if ( !*a5 || pvData != *a6 || (v17 = 0, v52 != *a7) )
  {
    v17 = 1;
  }
  if ( pvData > 0x64 || (v18 = 1, v52 > 0x64) )
  {
    v18 = 0;
  }
  if ( !v17 )
  {
    if ( v18 )
    {
      goto LABEL_50;
    }
    goto LABEL_30;
  }
  if ( !v18 )
  {
LABEL_30:
    if ( !*a5 )
    {
      goto LABEL_50;
    }
    v31 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
    v32 = v55;
    v33 = v58;
    if ( v59 > 7 )
    {
      v33 = (void **)v58[0];
    }
    *(_QWORD *)pcbData = v33;
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)pcbData);
    v35 = KeyboardHosting::TabTipAdapter::SetShellPreference(v31, (HSTRING)v34[1].Reserved.Reserved1, v32);
    if ( v35 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4808LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v35);
    }
    v36 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
    v37 = v55;
    v38 = v56;
    if ( v57 > 7 )
    {
      v38 = (void **)v56[0];
    }
    *(_QWORD *)pcbData = v38;
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)pcbData);
    v40 = KeyboardHosting::TabTipAdapter::SetShellPreference(v36, (HSTRING)v39[1].Reserved.Reserved1, v37);
    if ( v40 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4809LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v40);
    }
LABEL_49:
    *a6 = 0;
    *a7 = 0;
    *a5 = 0;
    goto LABEL_50;
  }
  std::to_wstring(&hstringHeader, pvData);
  std::to_wstring(&v61, v52);
  v19 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  p_hstringHeader = &hstringHeader;
  if ( (unsigned __int64)v55 > 7 )
  {
    p_hstringHeader = hstringHeader.Reserved.Reserved1;
  }
  *(_QWORD *)pcbData = p_hstringHeader;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)pcbData)[1].Reserved.Reserved1;
  v22 = v58;
  if ( v59 > 7 )
  {
    v22 = (void **)v58[0];
  }
  *(_QWORD *)pcbData = v22;
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)pcbData);
  v24 = KeyboardHosting::TabTipAdapter::SetShellPreference(v19, (HSTRING)v23[1].Reserved.Reserved1, Reserved1);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4800LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
  }
  v25 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v26 = &v61;
  if ( v62 > 7 )
  {
    v26 = (HSTRING_HEADER *)v61.Reserved.Reserved1;
  }
  *(_QWORD *)pcbData = v26;
  v27 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)pcbData)[1].Reserved.Reserved1;
  v28 = v56;
  if ( v57 > 7 )
  {
    v28 = (void **)v56[0];
  }
  *(_QWORD *)pcbData = v28;
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)pcbData);
  v30 = KeyboardHosting::TabTipAdapter::SetShellPreference(v25, (HSTRING)v29[1].Reserved.Reserved1, v27);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4801LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
  }
  *a6 = pvData;
  *a7 = v52;
  *a5 = 1;
  std::wstring::_Tidy_deallocate(&v61.Reserved.Reserved1);
  std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
LABEL_50:
  std::wstring::_Tidy_deallocate(v56);
  std::wstring::_Tidy_deallocate(v58);
}
