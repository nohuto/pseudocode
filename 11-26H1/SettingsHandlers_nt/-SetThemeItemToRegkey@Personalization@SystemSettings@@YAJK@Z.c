/*
 * XREFs of ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x1801A6C80
 * Callers:
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801A94C4 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800257B8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800257B8.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004FC54 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18004FCD4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::SetThemeItemToRegkey(SystemSettings::Personalization *this)
{
  __int64 v1; // rsi
  int v2; // edi
  char v3; // bl
  __int64 v4; // rax
  char v5; // bl
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int128 v13; // [rsp+48h] [rbp-C0h]
  __int128 v14; // [rsp+58h] [rbp-B0h]
  __int128 String1; // [rsp+68h] [rbp-A0h]
  __int128 v16; // [rsp+78h] [rbp-90h]
  __int128 v17; // [rsp+88h] [rbp-80h]
  __int128 v18; // [rsp+98h] [rbp-70h]
  __int128 v19; // [rsp+A8h] [rbp-60h]
  __int128 v20; // [rsp+B8h] [rbp-50h]
  __int128 v21; // [rsp+D8h] [rbp-30h]
  __int128 v22; // [rsp+E8h] [rbp-20h]
  __int128 v23; // [rsp+F8h] [rbp-10h]
  __int128 v24; // [rsp+108h] [rbp+0h]
  __int128 v25; // [rsp+118h] [rbp+10h]
  __int128 v26; // [rsp+128h] [rbp+20h]
  __int128 v27; // [rsp+138h] [rbp+30h]
  _BYTE v28[32]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v29[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v30[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v31[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v32[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v33[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v34[32]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v35[32]; // [rsp+238h] [rbp+130h] BYREF
  unsigned __int16 v36[264]; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 v37[264]; // [rsp+468h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6B0h] [rbp+5A8h]

  v1 = 144LL * (int)this;
  v13 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 16);
  v14 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 32);
  String1 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 48);
  v16 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 64);
  v17 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 80);
  v18 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 96);
  v19 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 112);
  v20 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight + v1 + 128);
  v21 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 16);
  v22 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 32);
  v23 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 48);
  v24 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 64);
  v25 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 80);
  v26 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 96);
  v27 = *(_OWORD *)((char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark + v1 + 112);
  v2 = wcscmp_0((const wchar_t *)String1, L"image");
  if ( v2 )
  {
    std::wstring::wstring((__int64)v30, (__int64)&LocaleName);
    v3 = 4;
  }
  else
  {
    std::wstring::wstring((__int64)v32, *((__int64 *)&v18 + 1));
    std::operator+<unsigned short>((__int64)v31, (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath);
    v3 = 3;
  }
  std::wstring::wstring((__int64)v29);
  if ( (v3 & 4) != 0 )
  {
    v3 &= ~4u;
    std::wstring::_Tidy_deallocate((__int64)v30);
  }
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v31);
  }
  if ( (v3 & 1) != 0 )
  {
    v3 &= ~1u;
    std::wstring::_Tidy_deallocate((__int64)v32);
  }
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v29);
  SHExpandEnvironmentStringsW(v4, v36, 260LL);
  if ( v2 )
  {
    std::wstring::wstring((__int64)v33, (__int64)&LocaleName);
    v5 = v3 | 0x20;
  }
  else
  {
    std::wstring::wstring((__int64)v35, *((__int64 *)&v26 + 1));
    std::operator+<unsigned short>((__int64)v34, (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath);
    v5 = v3 | 0x18;
  }
  std::wstring::wstring((__int64)v28);
  if ( (v5 & 0x20) != 0 )
  {
    v5 &= ~0x20u;
    std::wstring::_Tidy_deallocate((__int64)v33);
  }
  if ( (v5 & 0x10) != 0 )
  {
    v5 &= ~0x10u;
    std::wstring::_Tidy_deallocate((__int64)v34);
  }
  if ( (v5 & 8) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v35);
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
  SHExpandEnvironmentStringsW(v6, v37, 260LL);
  v7 = SHRegSetString(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
         L"KeyLabelColor",
         (const unsigned __int16 *)v13);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
           L"SuggestionTextColor",
           *((const unsigned __int16 **)&v13 + 1));
    v8 = v7;
    if ( v7 >= 0 )
    {
      v7 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
             L"KeyColor",
             (const unsigned __int16 *)v14);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v7 = SHRegSetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
               L"KeyboardBackgroundSolidColor",
               *((const unsigned __int16 **)&String1 + 1));
        v8 = v7;
        if ( v7 >= 0 )
        {
          v7 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                 L"AccentColor",
                 *((const unsigned __int16 **)&v17 + 1));
          v8 = v7;
          if ( v7 >= 0 )
          {
            v7 = SHRegSetDWORD(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                   L"KeyTransparency",
                   SDWORD2(v14));
            v8 = v7;
            if ( v7 >= 0 )
            {
              v7 = SHRegSetString(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                     L"KeyboardBackgroundGradientColorTop",
                     (const unsigned __int16 *)v16);
              v8 = v7;
              if ( v7 >= 0 )
              {
                v7 = SHRegSetString(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                       L"KeyboardBackgroundGradientColorBottom",
                       *((const unsigned __int16 **)&v16 + 1));
                v8 = v7;
                if ( v7 >= 0 )
                {
                  v7 = SHRegSetString(
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                         L"KeyboardBackgroundImagePath",
                         v36);
                  v8 = v7;
                  if ( v7 >= 0 )
                  {
                    v7 = SHRegSetString(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                           L"KeyboardBackgroundType",
                           (const unsigned __int16 *)String1);
                    v8 = v7;
                    if ( v7 >= 0 )
                    {
                      v7 = SHRegSetDWORD(
                             HKEY_CURRENT_USER,
                             L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                             L"KeyboardBackgroundImageOpacity",
                             v18);
                      v8 = v7;
                      if ( v7 >= 0 )
                      {
                        v7 = SHRegSetBOOL(
                               HKEY_CURRENT_USER,
                               L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                               L"HasBorder",
                               BYTE8(v20));
                        v8 = v7;
                        if ( v7 >= 0 )
                        {
                          v7 = SHRegSetString(
                                 HKEY_CURRENT_USER,
                                 L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                 (const unsigned __int16 *)&stru_180318118,
                                 (const unsigned __int16 *)v17);
                          v8 = v7;
                          if ( v7 >= 0 )
                          {
                            v7 = SHRegSetString(
                                   HKEY_CURRENT_USER,
                                   L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                   L"ThemeOverride",
                                   (const unsigned __int16 *)v19);
                            v8 = v7;
                            if ( v7 >= 0 )
                            {
                              v7 = SHRegSetString(
                                     HKEY_CURRENT_USER,
                                     L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                     L"KeyLabelColor",
                                     (const unsigned __int16 *)v21);
                              v8 = v7;
                              if ( v7 >= 0 )
                              {
                                v7 = SHRegSetString(
                                       HKEY_CURRENT_USER,
                                       L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                       L"SuggestionTextColor",
                                       *((const unsigned __int16 **)&v21 + 1));
                                v8 = v7;
                                if ( v7 >= 0 )
                                {
                                  v7 = SHRegSetString(
                                         HKEY_CURRENT_USER,
                                         L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                         L"KeyColor",
                                         (const unsigned __int16 *)v22);
                                  v8 = v7;
                                  if ( v7 >= 0 )
                                  {
                                    v7 = SHRegSetString(
                                           HKEY_CURRENT_USER,
                                           L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                           L"KeyboardBackgroundSolidColor",
                                           *((const unsigned __int16 **)&v23 + 1));
                                    v8 = v7;
                                    if ( v7 >= 0 )
                                    {
                                      v7 = SHRegSetString(
                                             HKEY_CURRENT_USER,
                                             L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                             L"AccentColor",
                                             *((const unsigned __int16 **)&v25 + 1));
                                      v8 = v7;
                                      if ( v7 >= 0 )
                                      {
                                        v7 = SHRegSetDWORD(
                                               HKEY_CURRENT_USER,
                                               L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                               L"KeyTransparency",
                                               SDWORD2(v22));
                                        v8 = v7;
                                        if ( v7 >= 0 )
                                        {
                                          v7 = SHRegSetString(
                                                 HKEY_CURRENT_USER,
                                                 L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                 L"KeyboardBackgroundGradientColorTop",
                                                 (const unsigned __int16 *)v24);
                                          v8 = v7;
                                          if ( v7 >= 0 )
                                          {
                                            v7 = SHRegSetString(
                                                   HKEY_CURRENT_USER,
                                                   L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                   L"KeyboardBackgroundGradientColorBottom",
                                                   *((const unsigned __int16 **)&v24 + 1));
                                            v8 = v7;
                                            if ( v7 >= 0 )
                                            {
                                              v7 = SHRegSetString(
                                                     HKEY_CURRENT_USER,
                                                     L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                     L"KeyboardBackgroundImagePath",
                                                     v37);
                                              v8 = v7;
                                              if ( v7 >= 0 )
                                              {
                                                v7 = SHRegSetString(
                                                       HKEY_CURRENT_USER,
                                                       L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                       L"KeyboardBackgroundType",
                                                       (const unsigned __int16 *)v23);
                                                v8 = v7;
                                                if ( v7 >= 0 )
                                                {
                                                  v7 = SHRegSetDWORD(
                                                         HKEY_CURRENT_USER,
                                                         L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                         L"KeyboardBackgroundImageOpacity",
                                                         v26);
                                                  v8 = v7;
                                                  if ( v7 >= 0 )
                                                  {
                                                    v7 = SHRegSetBOOL(
                                                           HKEY_CURRENT_USER,
                                                           L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                           L"HasBorder",
                                                           BYTE8(v20));
                                                    v8 = v7;
                                                    if ( v7 >= 0 )
                                                    {
                                                      v7 = SHRegSetString(
                                                             HKEY_CURRENT_USER,
                                                             L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                             (const unsigned __int16 *)&stru_180318118,
                                                             (const unsigned __int16 *)v25);
                                                      v8 = v7;
                                                      if ( v7 >= 0 )
                                                      {
                                                        v7 = SHRegSetString(
                                                               HKEY_CURRENT_USER,
                                                               L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                               L"ThemeOverride",
                                                               (const unsigned __int16 *)v27);
                                                        v8 = v7;
                                                        if ( v7 >= 0 )
                                                        {
                                                          v7 = SHRegSetDWORD(
                                                                 HKEY_CURRENT_USER,
                                                                 L"Software\\Microsoft\\TabletTip\\1.7",
                                                                 L"ThemeDataVersion",
                                                                 2);
                                                          v8 = v7;
                                                          if ( v7 >= 0 )
                                                          {
                                                            v10 = *(int *)((char *)&unk_1803A8B64 + v1);
                                                            v11 = 3 * v10;
                                                            v7 = SHRegSetString(
                                                                   HKEY_CURRENT_USER,
                                                                   L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
                                                                   L"KeyboardBackgroundImageStretchType",
                                                                   (&off_1802C5AD0)[3 * v10]);
                                                            v8 = v7;
                                                            if ( v7 >= 0 )
                                                            {
                                                              v7 = SHRegSetString(
                                                                     HKEY_CURRENT_USER,
                                                                     L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                                                                     L"KeyboardBackgroundImageStretchType",
                                                                     (&off_1802C5AD0)[v11]);
                                                              v8 = v7;
                                                              if ( v7 >= 0 )
                                                              {
                                                                v8 = 0;
                                                                goto LABEL_83;
                                                              }
                                                              v9 = 424LL;
                                                            }
                                                            else
                                                            {
                                                              v9 = 423LL;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v9 = 420LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v9 = 417LL;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v9 = 416LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v9 = 415LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v9 = 414LL;
                                                  }
                                                }
                                                else
                                                {
                                                  v9 = 413LL;
                                                }
                                              }
                                              else
                                              {
                                                v9 = 412LL;
                                              }
                                            }
                                            else
                                            {
                                              v9 = 411LL;
                                            }
                                          }
                                          else
                                          {
                                            v9 = 410LL;
                                          }
                                        }
                                        else
                                        {
                                          v9 = 409LL;
                                        }
                                      }
                                      else
                                      {
                                        v9 = 408LL;
                                      }
                                    }
                                    else
                                    {
                                      v9 = 407LL;
                                    }
                                  }
                                  else
                                  {
                                    v9 = 406LL;
                                  }
                                }
                                else
                                {
                                  v9 = 405LL;
                                }
                              }
                              else
                              {
                                v9 = 404LL;
                              }
                            }
                            else
                            {
                              v9 = 401LL;
                            }
                          }
                          else
                          {
                            v9 = 400LL;
                          }
                        }
                        else
                        {
                          v9 = 399LL;
                        }
                      }
                      else
                      {
                        v9 = 398LL;
                      }
                    }
                    else
                    {
                      v9 = 397LL;
                    }
                  }
                  else
                  {
                    v9 = 396LL;
                  }
                }
                else
                {
                  v9 = 395LL;
                }
              }
              else
              {
                v9 = 394LL;
              }
            }
            else
            {
              v9 = 393LL;
            }
          }
          else
          {
            v9 = 392LL;
          }
        }
        else
        {
          v9 = 391LL;
        }
      }
      else
      {
        v9 = 390LL;
      }
    }
    else
    {
      v9 = 389LL;
    }
  }
  else
  {
    v9 = 388LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
    (const char *)(unsigned int)v7);
LABEL_83:
  std::wstring::_Tidy_deallocate((__int64)v28);
  std::wstring::_Tidy_deallocate((__int64)v29);
  return v8;
}
