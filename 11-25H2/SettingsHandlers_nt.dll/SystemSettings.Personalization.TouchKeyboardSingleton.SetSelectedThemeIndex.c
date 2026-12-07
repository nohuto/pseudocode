/*
 * XREFs of ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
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
  __int64 v10; // r8
  __int64 v11; // rdx
  SystemSettings::Personalization *v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // r9d
  _QWORD *v15; // rax
  char v16; // bl
  unsigned __int16 **v17; // r9
  __int64 v18; // [rsp+20h] [rbp-29h]
  unsigned __int16 *v19[4]; // [rsp+30h] [rbp-19h] BYREF
  void *v20[4]; // [rsp+50h] [rbp+7h] BYREF
  void *v21[4]; // [rsp+70h] [rbp+27h] BYREF

  v4 = a2;
  LODWORD(v18) = a2;
  BYTE4(v18) = 1;
  *((_QWORD *)this + 29) = v18;
  SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v5);
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeIndex", v4);
  std::wstring::wstring(v19, &LocaleName);
  if ( a3 )
  {
    SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(v7, v6, v8, v9);
    std::wstring::assign(v19, L"CustomTheme", v10);
  }
  else
  {
    SystemSettings::Personalization::SetThemeItemToRegkey((SystemSettings::Personalization *)(unsigned int)v4);
    if ( SystemSettings::Personalization::IsAppLightTheme(v12, v11, v13, v14) )
    {
      v15 = std::wstring::wstring(v21, off_18041EEF8[18 * v4]);
      v16 = 1;
    }
    else
    {
      v15 = std::wstring::wstring(v20, off_18041F7F8[18 * v4]);
      v16 = 2;
    }
    std::wstring::operator=((__int64)v19, (__int64)v15);
    if ( (v16 & 2) != 0 )
    {
      v16 &= ~2u;
      std::wstring::_Tidy_deallocate(v20);
    }
    if ( (v16 & 1) != 0 )
    {
      std::wstring::_Tidy_deallocate(v21);
    }
  }
  v17 = v19;
  if ( v19[3] > (unsigned __int16 *)7 )
  {
    v17 = (unsigned __int16 **)v19[0];
  }
  SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeName", (const BYTE *)v17);
  SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
  std::wstring::_Tidy_deallocate((void **)v19);
}
