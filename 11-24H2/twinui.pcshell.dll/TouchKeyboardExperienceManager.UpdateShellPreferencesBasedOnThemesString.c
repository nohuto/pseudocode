/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesString@TouchKeyboardExperienceManager@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
void __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
        __int64 a1,
        WCHAR *a2,
        __int64 a3,
        __int64 a4)
{
  char **v8; // rax
  __int64 v9; // r9
  char **v10; // rax
  __int64 v11; // r9
  PVOID *pvData; // rax
  PVOID *v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  PVOID *v16; // rax
  PVOID *v17; // rax
  int v18; // eax
  int v19; // eax
  KeyboardHosting::TabTipAdapter *v20; // rdi
  PVOID *v21; // rax
  HSTRING Reserved1; // rbx
  const WCHAR *v23; // rax
  HSTRING_HEADER *v24; // rax
  int v25; // eax
  KeyboardHosting::TabTipAdapter *v26; // rdi
  PVOID *v27; // rax
  HSTRING v28; // rbx
  const WCHAR *v29; // rax
  HSTRING_HEADER *v30; // rax
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // r8
  KeyboardHosting::TabTipAdapter *v34; // rdi
  HSTRING v35; // rbx
  const WCHAR *v36; // rax
  HSTRING_HEADER *v37; // rax
  int v38; // eax
  KeyboardHosting::TabTipAdapter *v39; // rdi
  HSTRING v40; // rbx
  const WCHAR *v41; // rax
  HSTRING_HEADER *v42; // rax
  int v43; // eax
  KeyboardHosting::TabTipAdapter *v44; // rdi
  HSTRING v45; // rbx
  const WCHAR *v46; // rax
  HSTRING_HEADER *v47; // rax
  int v48; // eax
  KeyboardHosting::TabTipAdapter *v49; // rdi
  HSTRING v50; // rbx
  const WCHAR *v51; // rax
  HSTRING_HEADER *v52; // rax
  int v53; // eax
  const WCHAR *v54; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v56; // [rsp+4Ch] [rbp-B4h] BYREF
  PVOID v57[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  PVOID v59[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v60; // [rsp+80h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v62; // [rsp+A8h] [rbp-58h]
  void *v63[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v64; // [rsp+C8h] [rbp-38h]
  void *v65[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v66; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v67; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  pcbData = 0;
  v56 = 0;
  v8 = std::wstring::wstring((char **)&hstringHeader, a2);
  std::operator+<unsigned short>((__int64)v65, (char *)L"KeyboardTheme_Dark_", (__int64)v8, v9);
  std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
  v10 = std::wstring::wstring((char **)v57, a2);
  std::operator+<unsigned short>((__int64)v63, (char *)L"KeyboardTheme_Light_", (__int64)v10, v11);
  std::wstring::_Tidy_deallocate(v57);
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
         a2,
         2u,
         0LL,
         0LL,
         &pcbData)
    || !pcbData
    || RegGetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
         a2,
         2u,
         0LL,
         0LL,
         &v56)
    || !v56 )
  {
    if ( *(_QWORD *)(a3 + 16) || *(_QWORD *)(a4 + 16) )
    {
      v44 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
      v62 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
      v45 = v62;
      v46 = (const WCHAR *)v65;
      if ( v66 > 7 )
      {
        v46 = (const WCHAR *)v65[0];
      }
      v54 = v46;
      v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, &v54);
      v48 = KeyboardHosting::TabTipAdapter::SetShellPreference(v44, (HSTRING)v47[1].Reserved.Reserved1, v45);
      if ( v48 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4869LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v48);
      }
      v49 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
      v62 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
      v50 = v62;
      v51 = (const WCHAR *)v63;
      if ( v64 > 7 )
      {
        v51 = (const WCHAR *)v63[0];
      }
      v54 = v51;
      v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, &v54);
      v53 = KeyboardHosting::TabTipAdapter::SetShellPreference(v49, (HSTRING)v52[1].Reserved.Reserved1, v50);
      if ( v53 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4870LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v53);
      }
      std::wstring::assign((void **)a3, &::pvData);
      std::wstring::assign((void **)a4, &::pvData);
    }
  }
  else
  {
    *(_OWORD *)v57 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v57[0]) = 0;
    *(_OWORD *)v59 = 0LL;
    v60 = si128;
    LOWORD(v59[0]) = 0;
    std::wstring::resize((char *)v57, (char *)((unsigned __int64)pcbData >> 1));
    std::wstring::resize((char *)v59, (char *)((unsigned __int64)v56 >> 1));
    pvData = v57;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      pvData = (PVOID *)v57[0];
    }
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
           a2,
           2u,
           0LL,
           pvData,
           &pcbData) )
    {
      goto LABEL_56;
    }
    v13 = v59;
    if ( v60.m128i_i64[1] > 7uLL )
    {
      v13 = (PVOID *)v59[0];
    }
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
           a2,
           2u,
           0LL,
           v13,
           &v56) )
    {
LABEL_56:
      if ( *(_QWORD *)(a3 + 16) || *(_QWORD *)(a4 + 16) )
      {
        v34 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
        v62 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
        v35 = v62;
        v36 = (const WCHAR *)v65;
        if ( v66 > 7 )
        {
          v36 = (const WCHAR *)v65[0];
        }
        v54 = v36;
        v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, &v54);
        v38 = KeyboardHosting::TabTipAdapter::SetShellPreference(v34, (HSTRING)v37[1].Reserved.Reserved1, v35);
        if ( v38 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4860LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v38);
        }
        v39 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
        v62 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
        v40 = v62;
        v41 = (const WCHAR *)v63;
        if ( v64 > 7 )
        {
          v41 = (const WCHAR *)v63[0];
        }
        v54 = v41;
        v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, &v54);
        v43 = KeyboardHosting::TabTipAdapter::SetShellPreference(v39, (HSTRING)v42[1].Reserved.Reserved1, v40);
        if ( v43 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4861LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v43);
        }
        std::wstring::assign((void **)a3, &::pvData);
        std::wstring::assign((void **)a4, &::pvData);
      }
    }
    else
    {
      v14 = (unsigned __int64)pcbData >> 1;
      v15 = (unsigned __int64)v56 >> 1;
      std::wstring::resize((char *)v57, (char *)v14);
      std::wstring::resize((char *)v59, (char *)v15);
      v16 = v57;
      if ( si128.m128i_i64[1] > 7uLL )
      {
        v16 = (PVOID *)v57[0];
      }
      *((_WORD *)v16 + v14 - 1) = 0;
      v17 = v59;
      if ( v60.m128i_i64[1] > 7uLL )
      {
        v17 = (PVOID *)v59[0];
      }
      *((_WORD *)v17 + v15 - 1) = 0;
      LOBYTE(v18) = std::wstring::compare(v59, (unsigned __int16 *)a3);
      if ( v18 || (LOBYTE(v19) = std::wstring::compare(v57, (unsigned __int16 *)a4), v19) )
      {
        v20 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
        v21 = v57;
        if ( si128.m128i_i64[1] > 7uLL )
        {
          v21 = (PVOID *)v57[0];
        }
        v54 = (const WCHAR *)v21;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v54)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)v63;
        if ( v64 > 7 )
        {
          v23 = (const WCHAR *)v63[0];
        }
        v54 = v23;
        v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, &v54);
        v25 = KeyboardHosting::TabTipAdapter::SetShellPreference(v20, (HSTRING)v24[1].Reserved.Reserved1, Reserved1);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4852LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v25);
        }
        v26 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
        v27 = v59;
        if ( v60.m128i_i64[1] > 7uLL )
        {
          v27 = (PVOID *)v59[0];
        }
        v54 = (const WCHAR *)v27;
        v28 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, &v54)[1].Reserved.Reserved1;
        v29 = (const WCHAR *)v65;
        if ( v66 > 7 )
        {
          v29 = (const WCHAR *)v65[0];
        }
        v54 = v29;
        v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v54);
        v31 = KeyboardHosting::TabTipAdapter::SetShellPreference(v26, (HSTRING)v30[1].Reserved.Reserved1, v28);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4853LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v31);
        }
        std::wstring::operator=((char *)a4, (char *)v57, v32);
        std::wstring::operator=((char *)a3, (char *)v59, v33);
      }
    }
    std::wstring::_Tidy_deallocate(v59);
    std::wstring::_Tidy_deallocate(v57);
  }
  std::wstring::_Tidy_deallocate(v63);
  std::wstring::_Tidy_deallocate(v65);
}
