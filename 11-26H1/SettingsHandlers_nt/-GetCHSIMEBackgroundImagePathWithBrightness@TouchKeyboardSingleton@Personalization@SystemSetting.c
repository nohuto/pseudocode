/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801A8938
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180025090 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002572C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800257B8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800257B8.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ @ 0x1801A50C8 (-GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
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
  const char *v21; // r9
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v24; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v25; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  _OWORD v28[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v29[32]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v30[32]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v31[74]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v32[14]; // [rsp+102h] [rbp+2h] BYREF
  WCHAR sourceString[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v34[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR v35[264]; // [rsp+530h] [rbp+430h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+768h] [rbp+668h]

  std::wstring::wstring((__int64)&v26, (__int64)&LocaleName);
  v3 = -1LL;
  if ( *((_BYTE *)a2 + 137) )
  {
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v28,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"ChineseSimplifiedImeBackgroundImagePath");
    std::wstring::operator=(&v26, (__int64)RegistryKeyStringValue);
    std::wstring::_Tidy_deallocate((__int64)v28);
    if ( v27 )
    {
      memset_0(sourceString, 0, 0x208uLL);
      v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v26);
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v5, sourceString, 260LL) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x187,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
          v9);
      CurrentCHSIMEBackgroundBrightnessUnvalidated = SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(
                                                       v7,
                                                       v6,
                                                       v8,
                                                       (unsigned int *)v9);
      if ( CurrentCHSIMEBackgroundBrightnessUnvalidated == 50 )
      {
        string = 0LL;
        do
          ++v3;
        while ( sourceString[v3] );
        WindowsCreateString(sourceString, v3, &string);
        v11 = string;
      }
      else
      {
        v12 = std::wstring::wstring((__int64)v30, (__int64)sourceString);
        v13 = v32;
        do
        {
          v13 -= 2;
          *(_WORD *)v13 = CurrentCHSIMEBackgroundBrightnessUnvalidated % 0xA + 48;
          CurrentCHSIMEBackgroundBrightnessUnvalidated /= 0xAu;
        }
        while ( CurrentCHSIMEBackgroundBrightnessUnvalidated );
        std::wstring::wstring((__int64)v31, v13, v32);
        v14 = std::operator+<unsigned short>((__int64)v29, (__int64)v31, (__int64)L";");
        std::operator+<unsigned short>((__int64)v28, v14, v12);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)v30);
        memset_0(v34, 0, 0x208uLL);
        v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
        if ( !(unsigned int)SHExpandEnvironmentStringsW(v15, v34, 260LL) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x194,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
            v16);
        v24 = 0LL;
        do
          ++v3;
        while ( v34[v3] );
        WindowsCreateString(v34, v3, &v24);
        v11 = v24;
        std::wstring::_Tidy_deallocate((__int64)v28);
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
        ++v18;
      while ( *(_WORD *)(v17 + 2 * v18) );
      if ( v18 )
      {
        std::wstring::wstring((__int64)v29, v17);
        v19 = std::operator+<unsigned short>(
                (__int64)v30,
                (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath);
        std::wstring::operator=(&v26, v19);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v29);
      }
    }
  }
  memset_0(v35, 0, 0x208uLL);
  v20 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v26);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(v20, v35, 260LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1A4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
      v21);
  v25 = 0LL;
  do
    ++v3;
  while ( v35[v3] );
  WindowsCreateString(v35, v3, &v25);
  v11 = v25;
LABEL_23:
  std::wstring::_Tidy_deallocate((__int64)&v26);
  return v11;
}
