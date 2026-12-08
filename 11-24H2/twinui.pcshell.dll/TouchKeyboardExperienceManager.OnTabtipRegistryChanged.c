/*
 * XREFs of ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     wistd::__function::__func__lambda_6b3e8dc90f31d1f98bdc21a78fef236e__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?OnPenInvocationSettingChanged@TabTipAdapter@KeyboardHosting@@QEAAX_N@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     ?UpdateShellPreferenceBasedOnThemeString@TouchKeyboardExperienceManager@@AEAAXQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 *     ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 *     ?UpdateShellPreferencesBasedOnThemesString@TouchKeyboardExperienceManager@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 *     __security_check_cookie
 *     GetBooleanRegistryValue
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TouchKeyboardExperienceManager::OnTabtipRegistryChanged(
        TouchKeyboardExperienceManager *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  KeyboardHosting::TabTipAdapter *v5; // rbx
  __int64 v6; // rdx
  const char *v7; // r9
  LSTATUS DWORD; // eax
  char v9; // cl
  char v10; // cl
  KeyboardHosting::TabTipAdapter *v11; // rdi
  const WCHAR *Reserved1; // rax
  HSTRING v13; // rbx
  int v14; // eax
  LSTATUS v15; // eax
  char v16; // cl
  char v17; // al
  KeyboardHosting::TabTipAdapter *v18; // rdi
  const WCHAR *v19; // rax
  HSTRING v20; // rbx
  int v21; // eax
  KeyboardHosting::TabTipAdapter *v22; // rdi
  HSTRING v23; // rbx
  int v24; // eax
  unsigned int v25; // r9d
  KeyboardHosting::TabTipAdapter *v26; // rdi
  const WCHAR *v27; // rax
  HSTRING v28; // rbx
  int v29; // eax
  char v30; // bl
  KeyboardHosting::TabTipAdapter *v31; // rdi
  const WCHAR *v32; // rax
  HSTRING v33; // rbx
  int v34; // eax
  LSTATUS v35; // eax
  char v36; // cl
  char v37; // al
  KeyboardHosting::TabTipAdapter *v38; // rdi
  const WCHAR *v39; // rax
  HSTRING v40; // rbx
  int v41; // eax
  KeyboardHosting::TabTipAdapter *v42; // rdi
  HSTRING v43; // rbx
  int v44; // eax
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r9
  const unsigned __int16 *v49; // rdx
  const WCHAR *v50; // r12
  char v51; // bl
  const WCHAR *p_lpString1; // rcx
  const WCHAR *v53; // r8
  const WCHAR *v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  KeyboardHosting::TabTipAdapter *v57; // rdi
  HSTRING v58; // rbx
  int v59; // eax
  unsigned int v61; // [rsp+40h] [rbp-98h] BYREF
  char v62; // [rsp+44h] [rbp-94h]
  unsigned int v63; // [rsp+48h] [rbp-90h] BYREF
  const WCHAR *v64; // [rsp+50h] [rbp-88h] BYREF
  HSTRING_HEADER v65; // [rsp+58h] [rbp-80h] BYREF
  HSTRING v66; // [rsp+70h] [rbp-68h]
  HSTRING_HEADER lpString1; // [rsp+78h] [rbp-60h] BYREF
  HSTRING v68; // [rsp+90h] [rbp-48h]
  HSTRING_HEADER v69; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( *((_QWORD *)this + 72) )
  {
    GetBooleanRegistryValue((bool *)&v61, a2, a3, a4);
    if ( BYTE1(v61) )
    {
      v5 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
      try
      {
        LOBYTE(v6) = *(_BYTE *)std::optional<bool>::value((__int64)&v61);
        KeyboardHosting::TabTipAdapter::OnPenInvocationSettingChanged(v5, v6);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x1371,
                               (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                               v7);
      }
    }
    v62 = 0;
    v61 = 0;
    DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyboardTheme_Updating", &v61);
    v9 = *((_BYTE *)this + 2156);
    if ( DWORD < 0 )
    {
      if ( v9 && *((_DWORD *)this + 535) == 1 )
      {
        v62 = 1;
        *((_BYTE *)this + 2156) = 0;
      }
    }
    else
    {
      if ( !v9 || (v10 = 0, v61 != *((_DWORD *)this + 535)) )
      {
        v10 = 1;
      }
      if ( v10 && v61 <= 1 )
      {
        if ( v61 == 1 )
        {
          std::to_wstring(&v65, 1u);
          v11 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
          Reserved1 = (const WCHAR *)&v65;
          if ( (unsigned __int64)v66 > 7 )
          {
            Reserved1 = (const WCHAR *)v65.Reserved.Reserved1;
          }
          v64 = Reserved1;
          v13 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v64)[1].Reserved.Reserved1;
          v68 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &lpString1,
            L"KeyboardTheme_Updating",
            0x17u,
            0x16u);
          v14 = KeyboardHosting::TabTipAdapter::SetShellPreference(v11, v68, v13);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              5000LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              (const char *)(unsigned int)v14);
          }
          *((_DWORD *)this + 535) = v61;
          std::wstring::_Tidy_deallocate(&v65.Reserved.Reserved1);
        }
        else
        {
          v62 = 1;
        }
        *((_BYTE *)this + 2156) = 1;
      }
    }
    v61 = 0;
    v15 = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"UserKeyboardScalingFactor", &v61);
    v16 = *((_BYTE *)this + 2159);
    if ( v15 < 0 )
    {
      if ( v16 )
      {
        v22 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v68 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&lpString1, &pvData, 1u, 0);
        v23 = v68;
        v66 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v65, L"UserKeyboardScalingFactor", 0x1Au, 0x19u);
        v24 = KeyboardHosting::TabTipAdapter::SetShellPreference(v22, v66, v23);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5038LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v24);
        }
        *((_DWORD *)this + 537) = 0;
        *((_BYTE *)this + 2159) = 0;
      }
    }
    else
    {
      if ( !v16 || (v17 = 0, v61 != *((_DWORD *)this + 537)) )
      {
        v17 = 1;
      }
      if ( v17 && v61 - 1 <= 0x3E7 )
      {
        std::to_wstring(&v65, v61);
        v18 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v19 = (const WCHAR *)&v65;
        if ( (unsigned __int64)v66 > 7 )
        {
          v19 = (const WCHAR *)v65.Reserved.Reserved1;
        }
        v64 = v19;
        v20 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v64)[1].Reserved.Reserved1;
        v68 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &lpString1,
          L"UserKeyboardScalingFactor",
          0x1Au,
          0x19u);
        v21 = KeyboardHosting::TabTipAdapter::SetShellPreference(v18, v68, v20);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5031LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v21);
        }
        *((_DWORD *)this + 537) = v61;
        *((_BYTE *)this + 2159) = 1;
        std::wstring::_Tidy_deallocate(&v65.Reserved.Reserved1);
      }
    }
    v63 = 0;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"ThemeDataVersion", &v63) >= 0
      && v63 != *((_DWORD *)this + 534) )
    {
      std::to_wstring(&v65, v63);
      v26 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
      v27 = (const WCHAR *)&v65;
      if ( (unsigned __int64)v66 > 7 )
      {
        v27 = (const WCHAR *)v65.Reserved.Reserved1;
      }
      v64 = v27;
      v28 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v64)[1].Reserved.Reserved1;
      v68 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &lpString1,
        L"KeyboardTheme_ThemeDataVersion",
        0x1Fu,
        0x1Eu);
      v29 = KeyboardHosting::TabTipAdapter::SetShellPreference(v26, v68, v28);
      if ( v29 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5059LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v29);
      }
      *((_DWORD *)this + 534) = v63;
      std::wstring::_Tidy_deallocate(&v65.Reserved.Reserved1);
    }
    v61 = 0;
    v30 = 1;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                L"IsKeyBackgroundEnabled",
                v25,
                (int *)&v61) >= 0 )
    {
      v30 = v61 != 0;
    }
    if ( !*((_BYTE *)this + 2154) || v30 != *((_BYTE *)this + 2153) )
    {
      *((_BYTE *)this + 2153) = v30;
      *((_BYTE *)this + 2154) = 1;
      v31 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
      v32 = L"1";
      if ( !v30 )
      {
        v32 = L"0";
      }
      v64 = v32;
      v33 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v64)[1].Reserved.Reserved1;
      v68 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &lpString1,
        L"KeyboardTheme_IsKeyBackgroundEnabled",
        0x25u,
        0x24u);
      v34 = KeyboardHosting::TabTipAdapter::SetShellPreference(v31, v68, v33);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5078LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v34);
      }
    }
    v61 = 0;
    v35 = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyLabelSize", &v61);
    v36 = *((_BYTE *)this + 2157);
    if ( v35 < 0 )
    {
      if ( v36 )
      {
        v42 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v68 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&lpString1, &pvData, 1u, 0);
        v43 = v68;
        v66 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v65, L"KeyboardTheme_KeyLabelSize", 0x1Bu, 0x1Au);
        v44 = KeyboardHosting::TabTipAdapter::SetShellPreference(v42, v66, v43);
        if ( v44 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5102LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v44);
        }
        *((_DWORD *)this + 536) = 0;
        *((_BYTE *)this + 2157) = 0;
      }
    }
    else
    {
      if ( !v36 || (v37 = 0, v61 != *((_DWORD *)this + 536)) )
      {
        v37 = 1;
      }
      if ( v37 && v61 <= 2 )
      {
        std::to_wstring(&v65, v61);
        v38 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
        v39 = (const WCHAR *)&v65;
        if ( (unsigned __int64)v66 > 7 )
        {
          v39 = (const WCHAR *)v65.Reserved.Reserved1;
        }
        v64 = v39;
        v40 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v69, &v64)[1].Reserved.Reserved1;
        v68 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &lpString1,
          L"KeyboardTheme_KeyLabelSize",
          0x1Bu,
          0x1Au);
        v41 = KeyboardHosting::TabTipAdapter::SetShellPreference(v38, v68, v40);
        if ( v41 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5095LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v41);
        }
        *((_DWORD *)this + 536) = v61;
        *((_BYTE *)this + 2157) = 1;
        std::wstring::_Tidy_deallocate(&v65.Reserved.Reserved1);
      }
    }
    TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
      (__int64)this,
      L"SelectedThemeName",
      (void **)this + 259);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      (WCHAR *)L"KeyboardBackgroundImageOpacity",
      v45,
      v46,
      (bool *)this + 2155,
      (unsigned int *)this + 383,
      (unsigned int *)this + 515);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"KeyboardBackgroundImagePath",
      (__int64)this + 1144,
      (__int64)this + 1672);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"KeyboardBackgroundSolidColor",
      (__int64)this + 1208,
      (__int64)this + 1736);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"AccentColor",
      (__int64)this + 1016,
      (__int64)this + 1544);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"KeyColor",
      (__int64)this + 1272,
      (__int64)this + 1800);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"SuggestionTextColor",
      (__int64)this + 1336,
      (__int64)this + 1864);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"KeyLabelColor",
      (__int64)this + 1304,
      (__int64)this + 1832);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      (WCHAR *)L"KeyTransparency",
      v47,
      v48,
      (bool *)this + 2158,
      (unsigned int *)this + 382,
      (unsigned int *)this + 514);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"KeyboardBackgroundType",
      (__int64)this + 1240,
      (__int64)this + 1768);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"KeyboardBackgroundImageStretchType",
      (__int64)this + 1176,
      (__int64)this + 1704);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"KeyboardBackgroundGradientColorTop",
      (__int64)this + 1112,
      (__int64)this + 1640);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"KeyboardBackgroundGradientColorBottom",
      (__int64)this + 1080,
      (__int64)this + 1608);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesBool(
      (KeyboardHosting::TabTipAdapter **)this,
      v49,
      (bool *)this + 2152,
      (bool *)this + 1540,
      (bool *)this + 2068);
    v50 = (const WCHAR *)((char *)this + 1048);
    std::wstring::wstring((__int64)&lpString1, (_RTL_CRITICAL_SECTION *)((char *)this + 1048));
    std::wstring::wstring((__int64)&v65, (_RTL_CRITICAL_SECTION *)((char *)this + 1576));
    v51 = *((_BYTE *)this + 1540);
    LOBYTE(v61) = *((_BYTE *)this + 2068);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"BorderColor",
      (__int64)this + 1048,
      (__int64)this + 1576);
    if ( *((_BYTE *)this + 1540) != v51 || *((_BYTE *)this + 2068) != (_BYTE)v61 )
    {
      goto LABEL_78;
    }
    if ( *((_QWORD *)this + 134) > 7uLL )
    {
      v50 = *(const WCHAR **)v50;
    }
    p_lpString1 = (const WCHAR *)&lpString1;
    if ( (unsigned __int64)v68 > 7 )
    {
      p_lpString1 = (const WCHAR *)lpString1.Reserved.Reserved1;
    }
    if ( CompareStringOrdinal(p_lpString1, -1, v50, -1, 1) != 2 )
    {
      goto LABEL_78;
    }
    v53 = (const WCHAR *)((char *)this + 1576);
    if ( *((_QWORD *)this + 200) > 7uLL )
    {
      v53 = *(const WCHAR **)v53;
    }
    v54 = (const WCHAR *)&v65;
    if ( (unsigned __int64)v66 > 7 )
    {
      v54 = (const WCHAR *)v65.Reserved.Reserved1;
    }
    if ( CompareStringOrdinal(v54, -1, v53, -1, 1) != 2 )
    {
LABEL_78:
      TouchKeyboardExperienceManager::UpdateVisibileViewsBorder((RTL_SRWLOCK *)this);
    }
    std::wstring::_Tidy_deallocate(&v65.Reserved.Reserved1);
    std::wstring::_Tidy_deallocate(&lpString1.Reserved.Reserved1);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"ThemeOverride",
      (__int64)this + 1368,
      (__int64)this + 1896);
    TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
      (__int64)this,
      L"ChineseSimplifiedImeHeightType",
      (void **)this + 263);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      (WCHAR *)L"ChineseSimplifiedImeBackgroundImageOpacity",
      v55,
      v56,
      (bool *)this + 2160,
      (unsigned int *)this + 384,
      (unsigned int *)this + 516);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"ChineseSimplifiedImeBackgroundImageStretchType",
      (__int64)this + 1464,
      (__int64)this + 1992);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"ChineseSimplifiedImeBackgroundImagePath",
      (__int64)this + 1432,
      (__int64)this + 1960);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"ChineseSimplifiedImeBackgroundColor",
      (__int64)this + 1400,
      (__int64)this + 1928);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      (WCHAR *)L"ChineseSimplifiedImeTextColor",
      (__int64)this + 1496,
      (__int64)this + 2024);
    if ( v62 )
    {
      v57 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
      v68 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&lpString1, L"0", 2u, 1u);
      v58 = v68;
      v66 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v65, L"KeyboardTheme_Updating", 0x17u, 0x16u);
      v59 = KeyboardHosting::TabTipAdapter::SetShellPreference(v57, v66, v58);
      if ( v59 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5214LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v59);
      }
      *((_DWORD *)this + 535) = 0;
    }
  }
  return 0LL;
}
