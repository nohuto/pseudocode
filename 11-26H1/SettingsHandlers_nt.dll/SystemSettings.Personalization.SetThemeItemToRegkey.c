/*
 * XREFs of ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z
 * Callers:
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::SetThemeItemToRegkey(SystemSettings::Personalization *this)
{
  __int64 v1; // rsi
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rax
  char v5; // bl
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // bl
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int128 v17; // [rsp+48h] [rbp-C0h]
  __int128 v18; // [rsp+58h] [rbp-B0h]
  __int128 String1; // [rsp+68h] [rbp-A0h]
  __int128 v20; // [rsp+78h] [rbp-90h]
  __int128 v21; // [rsp+88h] [rbp-80h]
  __int128 v22; // [rsp+98h] [rbp-70h]
  __int128 v23; // [rsp+A8h] [rbp-60h]
  __int128 v24; // [rsp+B8h] [rbp-50h]
  __int128 v25; // [rsp+D8h] [rbp-30h]
  __int128 v26; // [rsp+E8h] [rbp-20h]
  __int128 v27; // [rsp+F8h] [rbp-10h]
  __int128 v28; // [rsp+108h] [rbp+0h]
  __int128 v29; // [rsp+118h] [rbp+10h]
  __int128 v30; // [rsp+128h] [rbp+20h]
  __int128 v31; // [rsp+138h] [rbp+30h]
  _BYTE v32[32]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v33[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v34[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v35[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v36[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v37[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v38[32]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v39[32]; // [rsp+238h] [rbp+130h] BYREF
  BYTE v40[528]; // [rsp+258h] [rbp+150h] BYREF
  BYTE v41[528]; // [rsp+468h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6B0h] [rbp+5A8h]

  v1 = 144LL * (int)this;
  v17 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 16);
  v18 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 32);
  String1 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 48);
  v20 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 64);
  v21 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 80);
  v22 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 96);
  v23 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 112);
  v24 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 128);
  v25 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 16);
  v26 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 32);
  v27 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 48);
  v28 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 64);
  v29 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 80);
  v30 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 96);
  v31 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 112);
  v2 = wcscmp_0((const wchar_t *)String1, L"image");
  if ( v2 )
  {
    v4 = std::wstring::wstring((__int64)v34, (__int64)&LocaleName);
    v5 = 4;
  }
  else
  {
    v3 = std::wstring::wstring((__int64)v36, *((__int64 *)&v22 + 1));
    v4 = std::operator+<unsigned short>(
           (__int64)v35,
           (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
           v3);
    v5 = 3;
  }
  std::wstring::wstring((__int64)v33, v4);
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    std::wstring::_Tidy_deallocate((__int64)v34);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v35);
  }
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    std::wstring::_Tidy_deallocate((__int64)v36);
  }
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v33);
  SHExpandEnvironmentStringsW(v6, (__int64)v40, 260LL);
  if ( v2 )
  {
    v8 = std::wstring::wstring((__int64)v37, (__int64)&LocaleName);
    v9 = v5 | 0x20;
  }
  else
  {
    v7 = std::wstring::wstring((__int64)v39, *((__int64 *)&v30 + 1));
    v8 = std::operator+<unsigned short>(
           (__int64)v38,
           (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
           v7);
    v9 = v5 | 0x18;
  }
  std::wstring::wstring((__int64)v32, v8);
  if ( (v9 & 0x20) != 0 )
  {
    v9 &= ~0x20u;
    std::wstring::_Tidy_deallocate((__int64)v37);
  }
  if ( (v9 & 0x10) != 0 )
  {
    v9 &= ~0x10u;
    std::wstring::_Tidy_deallocate((__int64)v38);
  }
  if ( (v9 & 8) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v39);
  }
  v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v32);
  SHExpandEnvironmentStringsW(v10, (__int64)v41, 260LL);
  v11 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyLabelColor",
          (BYTE *)v17);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
            L"SuggestionTextColor",
            *((BYTE **)&v17 + 1));
    v12 = v11;
    if ( v11 >= 0 )
    {
      v11 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
              L"KeyColor",
              (BYTE *)v18);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v11 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                L"KeyboardBackgroundSolidColor",
                *((BYTE **)&String1 + 1));
        v12 = v11;
        if ( v11 >= 0 )
        {
          v11 = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                  L"AccentColor",
                  *((BYTE **)&v21 + 1));
          v12 = v11;
          if ( v11 >= 0 )
          {
            v11 = SHRegSetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                    L"KeyTransparency",
                    SDWORD2(v18));
            v12 = v11;
            if ( v11 >= 0 )
            {
              v11 = SHRegSetString(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                      L"KeyboardBackgroundGradientColorTop",
                      (BYTE *)v20);
              v12 = v11;
              if ( v11 >= 0 )
              {
                v11 = SHRegSetString(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                        L"KeyboardBackgroundGradientColorBottom",
                        *((BYTE **)&v20 + 1));
                v12 = v11;
                if ( v11 >= 0 )
                {
                  v11 = SHRegSetString(
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                          L"KeyboardBackgroundImagePath",
                          v40);
                  v12 = v11;
                  if ( v11 >= 0 )
                  {
                    v11 = SHRegSetString(
                            HKEY_CURRENT_USER,
                            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                            L"KeyboardBackgroundType",
                            (BYTE *)String1);
                    v12 = v11;
                    if ( v11 >= 0 )
                    {
                      v11 = SHRegSetDWORD(
                              HKEY_CURRENT_USER,
                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                              L"KeyboardBackgroundImageOpacity",
                              v22);
                      v12 = v11;
                      if ( v11 >= 0 )
                      {
                        v11 = SHRegSetBOOL(
                                HKEY_CURRENT_USER,
                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                L"HasBorder",
                                BYTE8(v24));
                        v12 = v11;
                        if ( v11 >= 0 )
                        {
                          v11 = SHRegSetString(
                                  HKEY_CURRENT_USER,
                                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                  (const unsigned __int16 *)&stru_180318118,
                                  (BYTE *)v21);
                          v12 = v11;
                          if ( v11 >= 0 )
                          {
                            v11 = SHRegSetString(
                                    HKEY_CURRENT_USER,
                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                    L"ThemeOverride",
                                    (BYTE *)v23);
                            v12 = v11;
                            if ( v11 >= 0 )
                            {
                              v11 = SHRegSetString(
                                      HKEY_CURRENT_USER,
                                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                      L"KeyLabelColor",
                                      (BYTE *)v25);
                              v12 = v11;
                              if ( v11 >= 0 )
                              {
                                v11 = SHRegSetString(
                                        HKEY_CURRENT_USER,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                        L"SuggestionTextColor",
                                        *((BYTE **)&v25 + 1));
                                v12 = v11;
                                if ( v11 >= 0 )
                                {
                                  v11 = SHRegSetString(
                                          HKEY_CURRENT_USER,
                                          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                          L"KeyColor",
                                          (BYTE *)v26);
                                  v12 = v11;
                                  if ( v11 >= 0 )
                                  {
                                    v11 = SHRegSetString(
                                            HKEY_CURRENT_USER,
                                            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                            L"KeyboardBackgroundSolidColor",
                                            *((BYTE **)&v27 + 1));
                                    v12 = v11;
                                    if ( v11 >= 0 )
                                    {
                                      v11 = SHRegSetString(
                                              HKEY_CURRENT_USER,
                                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                              L"AccentColor",
                                              *((BYTE **)&v29 + 1));
                                      v12 = v11;
                                      if ( v11 >= 0 )
                                      {
                                        v11 = SHRegSetDWORD(
                                                HKEY_CURRENT_USER,
                                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                L"KeyTransparency",
                                                SDWORD2(v26));
                                        v12 = v11;
                                        if ( v11 >= 0 )
                                        {
                                          v11 = SHRegSetString(
                                                  HKEY_CURRENT_USER,
                                                  L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                  L"KeyboardBackgroundGradientColorTop",
                                                  (BYTE *)v28);
                                          v12 = v11;
                                          if ( v11 >= 0 )
                                          {
                                            v11 = SHRegSetString(
                                                    HKEY_CURRENT_USER,
                                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                    L"KeyboardBackgroundGradientColorBottom",
                                                    *((BYTE **)&v28 + 1));
                                            v12 = v11;
                                            if ( v11 >= 0 )
                                            {
                                              v11 = SHRegSetString(
                                                      HKEY_CURRENT_USER,
                                                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                      L"KeyboardBackgroundImagePath",
                                                      v41);
                                              v12 = v11;
                                              if ( v11 >= 0 )
                                              {
                                                v11 = SHRegSetString(
                                                        HKEY_CURRENT_USER,
                                                        L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                        L"KeyboardBackgroundType",
                                                        (BYTE *)v27);
                                                v12 = v11;
                                                if ( v11 >= 0 )
                                                {
                                                  v11 = SHRegSetDWORD(
                                                          HKEY_CURRENT_USER,
                                                          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                          L"KeyboardBackgroundImageOpacity",
                                                          v30);
                                                  v12 = v11;
                                                  if ( v11 >= 0 )
                                                  {
                                                    v11 = SHRegSetBOOL(
                                                            HKEY_CURRENT_USER,
                                                            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                            L"HasBorder",
                                                            BYTE8(v24));
                                                    v12 = v11;
                                                    if ( v11 >= 0 )
                                                    {
                                                      v11 = SHRegSetString(
                                                              HKEY_CURRENT_USER,
                                                              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                              (const unsigned __int16 *)&stru_180318118,
                                                              (BYTE *)v29);
                                                      v12 = v11;
                                                      if ( v11 >= 0 )
                                                      {
                                                        v11 = SHRegSetString(
                                                                HKEY_CURRENT_USER,
                                                                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                                L"ThemeOverride",
                                                                (BYTE *)v31);
                                                        v12 = v11;
                                                        if ( v11 >= 0 )
                                                        {
                                                          v11 = SHRegSetDWORD(
                                                                  HKEY_CURRENT_USER,
                                                                  L"Software\\Microsoft\\TabletTip\\1.7",
                                                                  L"ThemeDataVersion",
                                                                  2);
                                                          v12 = v11;
                                                          if ( v11 >= 0 )
                                                          {
                                                            v14 = *(int *)((char *)&unk_1803A8B64 + v1);
                                                            v15 = 3 * v14;
                                                            v11 = SHRegSetString(
                                                                    HKEY_CURRENT_USER,
                                                                    L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                                                    L"KeyboardBackgroundImageStretchType",
                                                                    (BYTE *)(&off_1802C5AD0)[3 * v14]);
                                                            v12 = v11;
                                                            if ( v11 >= 0 )
                                                            {
                                                              v11 = SHRegSetString(
                                                                      HKEY_CURRENT_USER,
                                                                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                                      L"KeyboardBackgroundImageStretchType",
                                                                      (BYTE *)(&off_1802C5AD0)[v15]);
                                                              v12 = v11;
                                                              if ( v11 >= 0 )
                                                              {
                                                                v12 = 0;
                                                                goto LABEL_83;
                                                              }
                                                              v13 = 424LL;
                                                            }
                                                            else
                                                            {
                                                              v13 = 423LL;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v13 = 420LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v13 = 417LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v13 = 416LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v13 = 415LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v13 = 414LL;
                                                  }
                                                }
                                                else
                                                {
                                                  v13 = 413LL;
                                                }
                                              }
                                              else
                                              {
                                                v13 = 412LL;
                                              }
                                            }
                                            else
                                            {
                                              v13 = 411LL;
                                            }
                                          }
                                          else
                                          {
                                            v13 = 410LL;
                                          }
                                        }
                                        else
                                        {
                                          v13 = 409LL;
                                        }
                                      }
                                      else
                                      {
                                        v13 = 408LL;
                                      }
                                    }
                                    else
                                    {
                                      v13 = 407LL;
                                    }
                                  }
                                  else
                                  {
                                    v13 = 406LL;
                                  }
                                }
                                else
                                {
                                  v13 = 405LL;
                                }
                              }
                              else
                              {
                                v13 = 404LL;
                              }
                            }
                            else
                            {
                              v13 = 401LL;
                            }
                          }
                          else
                          {
                            v13 = 400LL;
                          }
                        }
                        else
                        {
                          v13 = 399LL;
                        }
                      }
                      else
                      {
                        v13 = 398LL;
                      }
                    }
                    else
                    {
                      v13 = 397LL;
                    }
                  }
                  else
                  {
                    v13 = 396LL;
                  }
                }
                else
                {
                  v13 = 395LL;
                }
              }
              else
              {
                v13 = 394LL;
              }
            }
            else
            {
              v13 = 393LL;
            }
          }
          else
          {
            v13 = 392LL;
          }
        }
        else
        {
          v13 = 391LL;
        }
      }
      else
      {
        v13 = 390LL;
      }
    }
    else
    {
      v13 = 389LL;
    }
  }
  else
  {
    v13 = 388LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
    (const char *)(unsigned int)v11);
LABEL_83:
  std::wstring::_Tidy_deallocate((__int64)v32);
  std::wstring::_Tidy_deallocate((__int64)v33);
  return v12;
}
