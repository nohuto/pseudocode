/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=9
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  __int64 v3; // rbx
  _OWORD *RegistryKeyStringValue; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  SystemSettings::Personalization *v7; // rcx
  __int64 v8; // r8
  char *v9; // r9
  unsigned int CurrentCHSIMEBackgroundBrightnessUnvalidated; // edi
  HSTRING v11; // rbx
  __int64 v12; // r14
  _BYTE *v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  const char *v22; // r9
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v25; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v26; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h]
  _OWORD v29[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v30[32]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v31[32]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v32[74]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v33[14]; // [rsp+102h] [rbp+2h] BYREF
  WCHAR sourceString[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v35[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR v36[264]; // [rsp+530h] [rbp+430h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+768h] [rbp+668h]

  std::wstring::wstring((__int64)&v27, (__int64)&LocaleName);
  v3 = -1LL;
  if ( *((_BYTE *)a2 + 137) )
  {
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v29,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"ChineseSimplifiedImeBackgroundImagePath");
    std::wstring::operator=(&v27, (__int64)RegistryKeyStringValue);
    std::wstring::_Tidy_deallocate((__int64)v29);
    if ( v28 )
    {
      memset_0(sourceString, 0, 0x208uLL);
      v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v27);
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v5, (__int64)sourceString, 260LL) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x187,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
          v9);
      }
      CurrentCHSIMEBackgroundBrightnessUnvalidated = SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(
                                                       v7,
                                                       v6,
                                                       v8,
                                                       (unsigned int *)v9);
      if ( CurrentCHSIMEBackgroundBrightnessUnvalidated == 50 )
      {
        string = 0LL;
        do
        {
          ++v3;
        }
        while ( sourceString[v3] );
        WindowsCreateString(sourceString, v3, &string);
        v11 = string;
      }
      else
      {
        v12 = std::wstring::wstring((__int64)v31, (__int64)sourceString);
        v13 = v33;
        do
        {
          v13 -= 2;
          *(_WORD *)v13 = CurrentCHSIMEBackgroundBrightnessUnvalidated % 0xA + 48;
          CurrentCHSIMEBackgroundBrightnessUnvalidated /= 0xAu;
        }
        while ( CurrentCHSIMEBackgroundBrightnessUnvalidated );
        std::wstring::wstring((__int64)v32, v13, v33);
        v14 = std::operator+<unsigned short>((__int64)v30, (__int64)v32, (__int64)L";");
        std::operator+<unsigned short>((__int64)v29, v14, v12);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v31);
        memset_0(v35, 0, 0x208uLL);
        v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v29);
        if ( !(unsigned int)SHExpandEnvironmentStringsW(v15, (__int64)v35, 260LL) )
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x194,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
            v16);
        }
        v25 = 0LL;
        do
        {
          ++v3;
        }
        while ( v35[v3] );
        WindowsCreateString(v35, v3, &v25);
        v11 = v25;
        std::wstring::_Tidy_deallocate((__int64)v29);
      }
      goto LABEL_23;
    }
  }
  else
  {
    v17 = *((_QWORD *)a2 + 13);
    if ( v17 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( *(_WORD *)(v17 + 2 * v18) );
      if ( v18 )
      {
        v19 = std::wstring::wstring((__int64)v30, v17);
        v20 = std::operator+<unsigned short>(
                (__int64)v31,
                (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
                v19);
        std::wstring::operator=(&v27, v20);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
    }
  }
  memset_0(v36, 0, 0x208uLL);
  v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v27);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(v21, (__int64)v36, 260LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1A4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
      v22);
  }
  v26 = 0LL;
  do
  {
    ++v3;
  }
  while ( v36[v3] );
  WindowsCreateString(v36, v3, &v26);
  v11 = v26;
LABEL_23:
  std::wstring::_Tidy_deallocate((__int64)&v27);
  return v11;
}
