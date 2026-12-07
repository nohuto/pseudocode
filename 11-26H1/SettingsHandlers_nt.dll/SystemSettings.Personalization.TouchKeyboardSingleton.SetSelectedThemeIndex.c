/*
 * XREFs of ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        int a2,
        char a3)
{
  __int64 v4; // rdi
  SystemSettings::Personalization *v5; // rcx
  __int64 v6; // rdx
  SystemSettings::Personalization *v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rdx
  SystemSettings::Personalization *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rax
  char v15; // bl
  BYTE *v16; // rax
  __int64 v17; // [rsp+20h] [rbp-88h]
  _OWORD v18[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v20[32]; // [rsp+70h] [rbp-38h] BYREF

  v4 = a2;
  LODWORD(v17) = a2;
  BYTE4(v17) = 1;
  unk_1803A9DE8 = v17;
  SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v5);
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeIndex", v4);
  std::wstring::wstring((__int64)v18, (__int64)&LocaleName);
  if ( a3 )
  {
    SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(v7, v6, v8, v9);
    std::wstring::assign((__int64)v18, (__int64)L"CustomTheme");
  }
  else
  {
    SystemSettings::Personalization::SetThemeItemToRegkey((SystemSettings::Personalization *)(unsigned int)v4);
    if ( SystemSettings::Personalization::IsAppLightTheme(v11, v10, v12, v13) )
    {
      v14 = std::wstring::wstring((__int64)v20, qword_1803A8B08[18 * v4]);
      v15 = 1;
    }
    else
    {
      v14 = std::wstring::wstring((__int64)v19, qword_1803A9408[18 * v4]);
      v15 = 2;
    }
    std::wstring::operator=(v18, v14);
    if ( (v15 & 2) != 0 )
    {
      v15 &= ~2u;
      std::wstring::_Tidy_deallocate((__int64)v19);
    }
    if ( (v15 & 1) != 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v20);
    }
  }
  v16 = (BYTE *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
  SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeName", v16);
  SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
  std::wstring::_Tidy_deallocate((__int64)v18);
}
