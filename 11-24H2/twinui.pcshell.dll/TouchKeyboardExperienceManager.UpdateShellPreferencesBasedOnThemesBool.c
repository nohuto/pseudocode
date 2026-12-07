/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
void __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesBool(
        KeyboardHosting::TabTipAdapter **this,
        const unsigned __int16 *a2,
        bool *a3,
        bool *a4,
        bool *a5)
{
  bool v8; // si
  char **v9; // rax
  __int64 v10; // r9
  char **v11; // rax
  __int64 v12; // r9
  LSTATUS ValueW; // eax
  unsigned int v14; // r9d
  int v15; // ecx
  bool v16; // zf
  bool v17; // sf
  bool v18; // r13
  const WCHAR *v19; // r15
  const WCHAR *v20; // r14
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rdi
  unsigned int v23; // eax
  UINT32 v24; // edx
  HRESULT v25; // eax
  const WCHAR *v26; // r14
  unsigned __int64 v27; // rdi
  unsigned int v28; // eax
  UINT32 v29; // edx
  HRESULT v30; // eax
  int v31; // eax
  unsigned __int64 v32; // rdi
  unsigned int v33; // eax
  UINT32 v34; // edx
  HRESULT v35; // eax
  HSTRING v36; // r14
  const WCHAR *v37; // rdi
  unsigned int v38; // eax
  UINT32 v39; // edx
  HRESULT v40; // eax
  int v41; // eax
  KeyboardHosting::TabTipAdapter *v42; // rdi
  HSTRING v43; // rbx
  const WCHAR *v44; // rax
  HSTRING_HEADER *v45; // rax
  int v46; // eax
  KeyboardHosting::TabTipAdapter *v47; // rdi
  HSTRING v48; // rbx
  const WCHAR *v49; // rax
  HSTRING_HEADER *v50; // rax
  int v51; // eax
  unsigned int pvData; // [rsp+40h] [rbp-A1h] BYREF
  int v53; // [rsp+44h] [rbp-9Dh] BYREF
  WCHAR *v54; // [rsp+48h] [rbp-99h] BYREF
  DWORD pdwType[2]; // [rsp+50h] [rbp-91h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-89h] BYREF
  KeyboardHosting::TabTipAdapter *v57; // [rsp+60h] [rbp-81h]
  bool *v58; // [rsp+68h] [rbp-79h]
  HSTRING_HEADER v59; // [rsp+70h] [rbp-71h] BYREF
  HSTRING v60; // [rsp+88h] [rbp-59h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-51h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-39h] BYREF
  PCWSTR v63[3]; // [rsp+B0h] [rbp-31h] BYREF
  unsigned __int64 v64; // [rsp+C8h] [rbp-19h]
  PCWSTR sourceString[3]; // [rsp+D0h] [rbp-11h] BYREF
  unsigned __int64 v66; // [rsp+E8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]

  v58 = a4;
  v57 = (KeyboardHosting::TabTipAdapter *)this;
  v54 = (WCHAR *)a5;
  v8 = 0;
  v53 = 0;
  v9 = std::wstring::wstring((char **)&v59, L"HasBorder");
  std::operator+<unsigned short>((__int64)sourceString, (char *)L"KeyboardTheme_Dark_", (__int64)v9, v10);
  std::wstring::_Tidy_deallocate(&v59.Reserved.Reserved1);
  v11 = std::wstring::wstring((char **)&hstringHeader, L"HasBorder");
  std::operator+<unsigned short>((__int64)v63, (char *)L"KeyboardTheme_Light_", (__int64)v11, v12);
  std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
  pdwType[0] = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
             L"HasBorder",
             0x10000012u,
             pdwType,
             &pvData,
             pcbData);
  v15 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    if ( pdwType[0] == 4 )
    {
      v16 = pvData == 1;
      if ( pvData > 1 )
      {
LABEL_10:
        v17 = 1;
        goto LABEL_11;
      }
    }
    else
    {
      if ( pcbData[0] != 4 || (unsigned __int16)(pvData - 48) > 1u )
      {
        goto LABEL_10;
      }
      v16 = (_WORD)pvData == 49;
    }
    v15 = 0;
    v8 = v16;
  }
  v17 = v15 < 0;
  if ( v15 > 0 )
  {
    goto LABEL_10;
  }
LABEL_11:
  if ( !v17
    && (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
              L"HasBorder",
              v14,
              &v53) >= 0 )
  {
    v18 = v53 != 0;
    if ( *a3 && v8 == *a4 && v18 == *a5 )
    {
      goto LABEL_73;
    }
    *(_QWORD *)pdwType = this[72];
    string = 0LL;
    v19 = L"1";
    v20 = L"1";
    if ( !v8 )
    {
      v20 = L"0";
    }
    v21 = -1LL;
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v20[v22] );
    if ( v22 <= 0xFFFFFFFF )
    {
      v23 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v22);
      v24 = v23 - 1;
      if ( (unsigned int)v22 < v23 )
      {
        v24 = v22;
      }
      v25 = WindowsCreateStringReference(v20, v24, &hstringHeader, &string);
      if ( v25 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25);
        __debugbreak();
      }
      *(_QWORD *)pcbData = string;
      v26 = (const WCHAR *)sourceString;
      if ( v66 > 7 )
      {
        v26 = sourceString[0];
      }
      v60 = 0LL;
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( v26[v27] );
      if ( v27 <= 0xFFFFFFFF )
      {
        v28 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v27);
        v29 = v28 - 1;
        if ( (unsigned int)v27 < v28 )
        {
          v29 = v27;
        }
        v30 = WindowsCreateStringReference(v26, v29, &v59, &v60);
        if ( v30 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v30);
        }
        v31 = KeyboardHosting::TabTipAdapter::SetShellPreference(
                *(KeyboardHosting::TabTipAdapter **)pdwType,
                v60,
                *(HSTRING *)pcbData);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4931LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v31);
        }
        v57 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)v57 + 72);
        v60 = 0LL;
        if ( !v18 )
        {
          v19 = L"0";
        }
        v32 = -1LL;
        do
        {
          ++v32;
        }
        while ( v19[v32] );
        if ( v32 <= 0xFFFFFFFF )
        {
          v33 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v32);
          v34 = v33 - 1;
          if ( (unsigned int)v32 < v33 )
          {
            v34 = v32;
          }
          v35 = WindowsCreateStringReference(v19, v34, &v59, &v60);
          if ( v35 < 0 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v35);
          }
          v36 = v60;
          v37 = (const WCHAR *)v63;
          if ( v64 > 7 )
          {
            v37 = v63[0];
          }
          string = 0LL;
          do
          {
            ++v21;
          }
          while ( v37[v21] );
          if ( v21 <= 0xFFFFFFFF )
          {
            v38 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v21);
            v39 = v38 - 1;
            if ( (unsigned int)v21 < v38 )
            {
              v39 = v21;
            }
            v40 = WindowsCreateStringReference(v37, v39, &hstringHeader, &string);
            if ( v40 < 0 )
            {
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v40);
            }
            v41 = KeyboardHosting::TabTipAdapter::SetShellPreference(v57, string, v36);
            if ( v41 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                4932LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                (const char *)(unsigned int)v41);
            }
            *v58 = v8;
            *(_BYTE *)v54 = v53 != 0;
            *a3 = 1;
            goto LABEL_73;
          }
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        }
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  if ( *a3 )
  {
    v42 = this[72];
    v60 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v59, &::pvData, 1u, 0);
    v43 = v60;
    v44 = (const WCHAR *)sourceString;
    if ( v66 > 7 )
    {
      v44 = sourceString[0];
    }
    v54 = (WCHAR *)v44;
    v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v54);
    v46 = KeyboardHosting::TabTipAdapter::SetShellPreference(v42, (HSTRING)v45[1].Reserved.Reserved1, v43);
    if ( v46 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4941LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v46);
    }
    v47 = this[72];
    v60 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v59, &::pvData, 1u, 0);
    v48 = v60;
    v49 = (const WCHAR *)v63;
    if ( v64 > 7 )
    {
      v49 = v63[0];
    }
    v54 = (WCHAR *)v49;
    v50 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v54);
    v51 = KeyboardHosting::TabTipAdapter::SetShellPreference(v47, (HSTRING)v50[1].Reserved.Reserved1, v48);
    if ( v51 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4942LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v51);
    }
    *a3 = 0;
  }
LABEL_73:
  std::wstring::_Tidy_deallocate((void **)v63);
  std::wstring::_Tidy_deallocate((void **)sourceString);
}
