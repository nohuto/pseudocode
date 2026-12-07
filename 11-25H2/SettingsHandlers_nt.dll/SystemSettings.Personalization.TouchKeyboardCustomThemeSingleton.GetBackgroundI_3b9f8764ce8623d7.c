/*
 * XREFs of ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  HSTRING v1; // rdi
  _QWORD *RegistryKeyStringValue; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  __int64 v4; // r8
  unsigned int *v5; // r9
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  void **v9; // rcx
  __int64 v10; // rdx
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  void *v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  void *v18[4]; // [rsp+70h] [rbp-90h] BYREF
  void *v19[4]; // [rsp+90h] [rbp-70h] BYREF
  void *v20[4]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR sourceString[264]; // [rsp+D0h] [rbp-30h] BYREF

  v14 = 0LL;
  v1 = 0LL;
  v15 = 0LL;
  v16 = 7LL;
  LOWORD(v14) = 0;
  if ( *((_BYTE *)qword_180420308 + 160) )
  {
    RegistryKeyStringValue = std::wstring::wstring(v17, *((_WORD **)qword_180420308 + 14));
  }
  else
  {
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v17,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"KeyboardBackgroundImagePath");
  }
  std::wstring::operator=((__int64)&v14, (__int64)RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate(v17);
  v12 = 0;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
    v3,
    (SystemSettings::Personalization *)&v12,
    v4,
    v5);
  string = 0LL;
  if ( v15 )
  {
    v6 = (_QWORD *)std::wstring::wstring((__int64)v20, (__int64)&v14);
    v7 = std::to_wstring(v19, v12);
    v8 = (_QWORD *)std::operator+<unsigned short>((__int64)v18, v7, L";");
    std::operator+<unsigned short>((__int64 *)v17, v8, v6);
    std::wstring::_Tidy_deallocate(v18);
    std::wstring::_Tidy_deallocate(v19);
    std::wstring::_Tidy_deallocate(v20);
    v9 = v17;
    if ( v17[3] > (void *)7 )
    {
      v9 = (void **)v17[0];
    }
    SHExpandEnvironmentStringsW((__int64)v9, (__int64)sourceString, 260LL);
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( sourceString[v10] );
    WindowsCreateString(sourceString, v10, &string);
    std::wstring::_Tidy_deallocate(v17);
    v1 = string;
  }
  std::wstring::_Tidy_deallocate((void **)&v14);
  return v1;
}
