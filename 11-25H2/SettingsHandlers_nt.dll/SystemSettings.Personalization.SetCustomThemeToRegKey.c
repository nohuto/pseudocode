/*
 * XREFs of ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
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
  int v14; // eax
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // r14d
  int v18; // eax
  unsigned int v19; // r14d
  int v20; // eax
  unsigned int v21; // r14d
  const BYTE *v22; // r9
  int v23; // eax
  unsigned int v24; // r14d
  int v25; // eax
  unsigned int v26; // r14d
  int v27; // eax
  unsigned int v28; // r14d
  int v29; // eax
  unsigned int v30; // r14d
  const BYTE *v31; // r9
  int v32; // eax
  unsigned int v33; // r14d
  __int64 v34; // r9
  int v35; // eax
  unsigned int v36; // esi
  int v37; // eax
  unsigned int v38; // esi
  __int64 v39; // rdx
  SystemSettings::Personalization *v40; // rcx
  __int64 v41; // r8
  unsigned int v42; // r9d
  void **v43; // rax
  int v44; // eax
  unsigned int v45; // ebx
  const char *v46; // r9
  int v47; // eax
  unsigned int v48; // ebx
  _QWORD v49[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_QWORD *)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 152LL) )
  {
    v3 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"KeyLabelColor",
           *(const BYTE **)(v2 + 24));
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        434LL,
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
           *(const BYTE **)(v2 + 32));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        438LL,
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
           *(const BYTE **)(*(_QWORD *)a1 + 32LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        443LL,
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
            *(const BYTE **)(*(_QWORD *)a1 + 40LL));
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        448LL,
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
            *(const BYTE **)(*(_QWORD *)a1 + 64LL));
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        453LL,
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
        458LL,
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
            *(const BYTE **)(*(_QWORD *)a1 + 56LL));
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        463LL,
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
        468LL,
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
            *((const BYTE **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
            + 3 * *(int *)(*(_QWORD *)a1 + 108LL)
            + 2));
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        474LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v20);
      return v21;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 160LL) )
  {
    v22 = *(const BYTE **)(*(_QWORD *)a1 + 112LL);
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
          481LL,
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
            *(const BYTE **)(*(_QWORD *)a1 + 96LL));
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        493LL,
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
        498LL,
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
            *((const BYTE **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
            + 3 * *(int *)(*(_QWORD *)a1 + 188LL)
            + 2));
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        504LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v29);
      return v30;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 213LL) )
  {
    v31 = *(const BYTE **)(*(_QWORD *)a1 + 192LL);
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
          511LL,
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
            *(const BYTE **)(v34 + 200));
    v36 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        523LL,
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
            *(const BYTE **)(v34 + 32));
    v38 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        527LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v37);
      return v38;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 145LL) )
  {
    SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(a1);
    SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(v40, v39, v41, v42);
  }
  try
  {
    if ( *(_BYTE *)(*(_QWORD *)a1 + 210LL) )
    {
      v43 = (void **)std::wstring::wstring(v49, *(_WORD **)(*(_QWORD *)a1 + 176LL));
      SystemSettings::Personalization::SetCurrentSelectingCHSIMETextSizeType(v43);
    }
    if ( *(_BYTE *)(*(_QWORD *)a1 + 209LL)
      && (v44 = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\TabletTip\\1.7",
                  L"ChineseSimplifiedImeHeightType",
                  *(const BYTE **)(*(_QWORD *)a1 + 168LL)),
          v45 = v44,
          v44 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        543LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v44);
      result = v45;
    }
    else
    {
      v47 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"ThemeDataVersion", 2);
      v48 = v47;
      if ( v47 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          547LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdat"
                   "aaccesshelper.cpp",
          (const char *)(unsigned int)v47);
        result = v48;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x227,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardp"
                                    "ersonalizationdataaccesshelper.cpp",
                           v46);
  }
  return result;
}
