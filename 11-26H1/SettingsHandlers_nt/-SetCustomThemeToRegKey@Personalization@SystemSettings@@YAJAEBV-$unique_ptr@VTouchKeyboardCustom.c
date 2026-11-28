/*
 * XREFs of ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x1801A610C
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018EF40 (-Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18004FCD4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x1801A5EB4 (-ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A5F04 (-SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV-$basic_string@GU-$ch.c)
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x1801A6938 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetCustomThemeToRegKey(SystemSettings::Personalization *a1)
{
  __int64 v2; // r9
  int v3; // eax
  unsigned int v4; // r14d
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // r14d
  int v8; // eax
  unsigned int v9; // r14d
  int v10; // eax
  unsigned int v11; // r14d
  int v12; // eax
  unsigned int v13; // r14d
  signed int v14; // eax
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // r14d
  signed int v18; // eax
  unsigned int v19; // r14d
  int v20; // eax
  unsigned int v21; // r14d
  const unsigned __int16 *v22; // r9
  int v23; // eax
  unsigned int v24; // r14d
  int v25; // eax
  unsigned int v26; // r14d
  signed int v27; // eax
  unsigned int v28; // r14d
  int v29; // eax
  unsigned int v30; // r14d
  const unsigned __int16 *v31; // r9
  int v32; // eax
  unsigned int v33; // r14d
  __int64 v34; // r9
  int v35; // eax
  unsigned int v36; // esi
  int v37; // eax
  unsigned int v38; // esi
  SystemSettings::Personalization *v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  unsigned int v42; // ebx
  const char *v43; // r9
  signed int v44; // eax
  unsigned int v45; // ebx
  _BYTE v46[56]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_QWORD *)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 152LL) )
  {
    v3 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"KeyLabelColor",
           *(const unsigned __int16 **)(v2 + 24));
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
  }
  else if ( *(_BYTE *)(v2 + 153) )
  {
    v6 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"KeyLabelColor",
           *(const unsigned __int16 **)(v2 + 32));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 153LL) )
  {
    v8 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"SuggestionTextColor",
           *(const unsigned __int16 **)(*(_QWORD *)a1 + 32LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 154LL) )
  {
    v10 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyColor",
            *(const unsigned __int16 **)(*(_QWORD *)a1 + 40LL));
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 157LL) )
  {
    v12 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyboardBackgroundSolidColor",
            *(const unsigned __int16 **)(*(_QWORD *)a1 + 64LL));
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 155LL) )
  {
    v14 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyTransparency",
            *(_DWORD *)(*(_QWORD *)a1 + 48LL));
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 156LL) )
  {
    v16 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyboardBackgroundType",
            *(const unsigned __int16 **)(*(_QWORD *)a1 + 56LL));
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 158LL) )
  {
    v18 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyboardBackgroundImageOpacity",
            *(_DWORD *)(*(_QWORD *)a1 + 104LL));
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v18);
      return v19;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 159LL) )
  {
    v20 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyboardBackgroundImageStretchType",
            *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
            + 3 * *(int *)(*(_QWORD *)a1 + 108LL)
            + 2));
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v20);
      return v21;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 160LL) )
  {
    v22 = *(const unsigned __int16 **)(*(_QWORD *)a1 + 112LL);
    if ( v22 )
    {
      v23 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              L"KeyboardBackgroundImagePath",
              v22);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v23);
        return v24;
      }
    }
    else
    {
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
        L"KeyboardBackgroundImagePath");
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
        L"KeyboardBackgroundImagePath");
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
        L"KeyboardBackgroundImagePath");
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 208LL) )
  {
    v25 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"AccentColor",
            *(const unsigned __int16 **)(*(_QWORD *)a1 + 96LL));
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1ED,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v25);
      return v26;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 211LL) )
  {
    v27 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"ChineseSimplifiedImeBackgroundImageOpacity",
            *(_DWORD *)(*(_QWORD *)a1 + 184LL));
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v27);
      return v28;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 212LL) )
  {
    v29 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"ChineseSimplifiedImeBackgroundImageStretchType",
            *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
            + 3 * *(int *)(*(_QWORD *)a1 + 188LL)
            + 2));
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v29);
      return v30;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 213LL) )
  {
    v31 = *(const unsigned __int16 **)(*(_QWORD *)a1 + 192LL);
    if ( v31 )
    {
      v32 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              L"ChineseSimplifiedImeBackgroundImagePath",
              v31);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FF,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v32);
        return v33;
      }
    }
    else
    {
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
        L"ChineseSimplifiedImeBackgroundImagePath");
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
        L"ChineseSimplifiedImeBackgroundImagePath");
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
        L"ChineseSimplifiedImeBackgroundImagePath");
    }
  }
  v34 = *(_QWORD *)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 214LL) )
  {
    v35 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"ChineseSimplifiedImeTextColor",
            *(const unsigned __int16 **)(v34 + 200));
    v36 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v35);
      return v36;
    }
  }
  else if ( *(_BYTE *)(v34 + 153) )
  {
    v37 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"ChineseSimplifiedImeTextColor",
            *(const unsigned __int16 **)(v34 + 32));
    v38 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v37);
      return v38;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 145LL) )
  {
    SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(a1);
    SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(v39);
  }
  try
  {
    if ( *(_BYTE *)(*(_QWORD *)a1 + 210LL) )
    {
      v40 = std::wstring::wstring((__int64)v46, *(_QWORD *)(*(_QWORD *)a1 + 176LL));
      SystemSettings::Personalization::SetCurrentSelectingCHSIMETextSizeType(v40);
    }
    if ( *(_BYTE *)(*(_QWORD *)a1 + 209LL)
      && (v41 = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\TabletTip\\1.7",
                  L"ChineseSimplifiedImeHeightType",
                  *(const unsigned __int16 **)(*(_QWORD *)a1 + 168LL)),
          v42 = v41,
          v41 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v41);
      result = v42;
    }
    else
    {
      v44 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"ThemeDataVersion", 2);
      v45 = v44;
      if ( v44 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x223,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v44);
        result = v45;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x227,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardperso"
                                "nalizationdataaccesshelper.cpp",
                           v43);
  }
  return result;
}
