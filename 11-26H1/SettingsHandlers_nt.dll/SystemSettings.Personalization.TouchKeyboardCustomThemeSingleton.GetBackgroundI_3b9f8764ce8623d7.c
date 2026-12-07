/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  HSTRING v1; // rbx
  __int64 RegistryKeyStringValue; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  __int64 v4; // r8
  unsigned int *v5; // r9
  _QWORD *v6; // rdi
  _BYTE *v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  _OWORD v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v21[9]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v22[6]; // [rsp+FAh] [rbp-6h] BYREF
  WCHAR sourceString[264]; // [rsp+100h] [rbp+0h] BYREF

  v1 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 7LL;
  LOWORD(v15) = 0;
  if ( *((_BYTE *)qword_1803A9F18 + 160) )
  {
    RegistryKeyStringValue = std::wstring::wstring((__int64)v18, *((_QWORD *)qword_1803A9F18 + 14));
  }
  else
  {
    RegistryKeyStringValue = (__int64)SystemSettings::Personalization::GetRegistryKeyStringValue(
                                        v18,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                                        L"KeyboardBackgroundImagePath");
  }
  std::wstring::operator=(&v15, RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v13 = 0;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
    v3,
    (SystemSettings::Personalization *)&v13,
    v4,
    v5);
  string = 0LL;
  if ( v16 )
  {
    v6 = std::wstring::wstring(v21, (__int64)&v15);
    v7 = v22;
    v8 = v13;
    do
    {
      v7 -= 2;
      *(_WORD *)v7 = v8 % 0xA + 48;
      v8 /= 0xAu;
    }
    while ( v8 );
    std::wstring::wstring((__int64)v19, v7, v22);
    v9 = std::operator+<unsigned short>((__int64)v20, (__int64)v19, (__int64)L";");
    std::operator+<unsigned short>((__int64)v18, v9, (__int64)v6);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v21);
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
    SHExpandEnvironmentStringsW(v10, (__int64)sourceString, 260LL);
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( sourceString[v11] );
    WindowsCreateString(sourceString, v11, &string);
    std::wstring::_Tidy_deallocate((__int64)v18);
    v1 = string;
  }
  std::wstring::_Tidy_deallocate((__int64)&v15);
  return v1;
}
