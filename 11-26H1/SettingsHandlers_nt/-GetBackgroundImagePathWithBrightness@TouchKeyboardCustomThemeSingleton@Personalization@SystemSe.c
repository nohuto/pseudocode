/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x1801AA444
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BB20 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180025090 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002572C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x1801AA90C (-GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  HSTRING v1; // rbx
  __int64 RegistryKeyStringValue; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  _QWORD *v4; // rdi
  _BYTE *v5; // r9
  unsigned int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v11; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  _OWORD v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v19[9]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v20[6]; // [rsp+FAh] [rbp-6h] BYREF
  WCHAR sourceString[264]; // [rsp+100h] [rbp+0h] BYREF

  v1 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 7LL;
  LOWORD(v13) = 0;
  if ( *((_BYTE *)qword_1803A9F18 + 160) )
    RegistryKeyStringValue = std::wstring::wstring((__int64)v16, *((_QWORD *)qword_1803A9F18 + 14));
  else
    RegistryKeyStringValue = (__int64)SystemSettings::Personalization::GetRegistryKeyStringValue(
                                        v16,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                                        L"KeyboardBackgroundImagePath");
  std::wstring::operator=(&v13, RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate((__int64)v16);
  v11 = 0;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(v3, &v11);
  string = 0LL;
  if ( v14 )
  {
    v4 = std::wstring::wstring(v19, (__int64)&v13);
    v5 = v20;
    v6 = v11;
    do
    {
      v5 -= 2;
      *(_WORD *)v5 = v6 % 0xA + 48;
      v6 /= 0xAu;
    }
    while ( v6 );
    std::wstring::wstring((__int64)v17, v5, v20);
    v7 = std::operator+<unsigned short>((__int64)v18, (__int64)v17, (__int64)L";");
    std::operator+<unsigned short>((__int64)v16, v7, (__int64)v4);
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v19);
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
    SHExpandEnvironmentStringsW(v8, sourceString, 260LL);
    v9 = -1LL;
    do
      ++v9;
    while ( sourceString[v9] );
    WindowsCreateString(sourceString, v9, &string);
    std::wstring::_Tidy_deallocate((__int64)v16);
    v1 = string;
  }
  std::wstring::_Tidy_deallocate((__int64)&v13);
  return v1;
}
