/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801A86D4
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801812C0 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180025090 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025750 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025750.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x1800257F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800257F8.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z @ 0x1801A5080 (-GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  HSTRING v3; // rbx
  _OWORD *RegistryKeyStringValue; // rax
  __int64 v5; // rax
  unsigned int *v6; // rdx
  __int64 v7; // r8
  unsigned int *v8; // r9
  unsigned int *v9; // rdx
  __int64 v10; // r8
  unsigned int *v11; // r9
  _BYTE *v12; // r9
  unsigned int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // rax
  void *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int v20; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h]
  _BYTE v24[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  _OWORD v26[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[74]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v29[6]; // [rsp+FAh] [rbp-6h] BYREF
  WCHAR sourceString[264]; // [rsp+100h] [rbp+0h] BYREF

  v3 = 0LL;
  std::wstring::wstring((__int64)&v22, (__int64)&LocaleName);
  if ( *((_BYTE *)a2 + 137) )
  {
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v26,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"KeyboardBackgroundImagePath");
    std::wstring::operator=(&v22, (__int64)RegistryKeyStringValue);
    std::wstring::_Tidy_deallocate((__int64)v26);
    if ( !v23 )
    {
      string = 0LL;
      goto LABEL_15;
    }
    v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
    SHExpandEnvironmentStringsW(v5, sourceString, 260LL);
    v20 = 0;
    SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
      (SystemSettings::Personalization *)&v20,
      v6,
      v7,
      v8);
    std::wstring::wstring((__int64)v24, (__int64)sourceString);
    if ( v25 )
    {
      SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
        (SystemSettings::Personalization *)&v20,
        v9,
        v10,
        v11);
      v12 = v29;
      v13 = v20;
      do
      {
        v12 -= 2;
        *(_WORD *)v12 = v13 % 0xA + 48;
        v13 /= 0xAu;
      }
      while ( v13 );
      std::wstring::wstring((__int64)v26, v12, v29);
      v14 = std::operator+<unsigned short>((__int64)v27, (__int64)v26, (__int64)L";");
      v15 = std::operator+<unsigned short>((__int64)v28, v14, (__int64)v24);
      std::wstring::operator=(&v22, v15);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
  }
  else
  {
    std::wstring::wstring((__int64)v24, *((_QWORD *)a2 + 13));
    if ( v25 )
    {
      v16 = std::operator+<unsigned short>(
              v27,
              (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
              (__int64)v24);
      std::wstring::operator=(&v22, (__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v24);
  string = 0LL;
  if ( v23 )
  {
    v17 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
    SHExpandEnvironmentStringsW(v17, sourceString, 260LL);
    v18 = -1LL;
    do
      ++v18;
    while ( sourceString[v18] );
    WindowsCreateString(sourceString, v18, &string);
    v3 = string;
  }
LABEL_15:
  std::wstring::_Tidy_deallocate((__int64)&v22);
  return v3;
}
