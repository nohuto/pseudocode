/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x180204FC0
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D8C60 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180034B20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006F604 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F604.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18006F698 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F698.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180091F50 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800947D4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ @ 0x180201850 (-GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x180202200 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=9
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  __int64 v3; // rdi
  _QWORD *RegistryKeyStringValue; // rax
  void **v5; // rcx
  __int64 v6; // rdx
  SystemSettings::Personalization *v7; // rcx
  __int64 v8; // r8
  char *v9; // r9
  unsigned int CurrentCHSIMEBackgroundBrightnessUnvalidated; // r14d
  HSTRING v11; // rbx
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rax
  void **v15; // rcx
  const char *v16; // r9
  _WORD *v17; // rdx
  __int64 v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rax
  void **v21; // rcx
  const char *v22; // r9
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v25; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v26; // [rsp+30h] [rbp-D0h] BYREF
  void *v27[3]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-B0h]
  void *v29[4]; // [rsp+58h] [rbp-A8h] BYREF
  void *v30[4]; // [rsp+78h] [rbp-88h] BYREF
  void *v31[4]; // [rsp+98h] [rbp-68h] BYREF
  void *v32[5]; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR sourceString[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v34[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR v35[264]; // [rsp+500h] [rbp+400h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+738h] [rbp+638h]

  std::wstring::wstring(v27, &LocaleName);
  v3 = -1LL;
  if ( *((_BYTE *)a2 + 137) )
  {
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v29,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"ChineseSimplifiedImeBackgroundImagePath");
    std::wstring::operator=((__int64)v27, (__int64)RegistryKeyStringValue);
    std::wstring::_Tidy_deallocate(v29);
    if ( v27[2] )
    {
      memset_0(sourceString, 0, 0x208uLL);
      v5 = v27;
      if ( v28 > 7 )
        v5 = (void **)v27[0];
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v5, sourceString, 260LL) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1A9,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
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
        v12 = std::wstring::wstring(v31, sourceString);
        v13 = std::to_wstring(v30, CurrentCHSIMEBackgroundBrightnessUnvalidated);
        v14 = std::operator+<unsigned short>((__int64)v32, v13, L";");
        std::operator+<unsigned short>((__int64)v29, v14, (__int64)v12);
        std::wstring::_Tidy_deallocate(v32);
        std::wstring::_Tidy_deallocate(v30);
        std::wstring::_Tidy_deallocate(v31);
        memset_0(v34, 0, 0x208uLL);
        v15 = v29;
        if ( v29[3] > (void *)7 )
          v15 = (void **)v29[0];
        if ( !(unsigned int)SHExpandEnvironmentStringsW(v15, v34, 260LL) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x1B6,
            (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
            v16);
        v25 = 0LL;
        do
          ++v3;
        while ( v34[v3] );
        WindowsCreateString(v34, v3, &v25);
        v11 = v25;
        std::wstring::_Tidy_deallocate(v29);
      }
      goto LABEL_30;
    }
  }
  else
  {
    v17 = (_WORD *)*((_QWORD *)a2 + 13);
    if ( v17 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( v17[v18] );
      if ( v18 )
      {
        v19 = std::wstring::wstring(v30, v17);
        v20 = std::operator+<unsigned short>(
                (__int64)v31,
                (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
                v19);
        std::wstring::operator=((__int64)v27, v20);
        std::wstring::_Tidy_deallocate(v31);
        std::wstring::_Tidy_deallocate(v30);
      }
    }
  }
  memset_0(v35, 0, 0x208uLL);
  v21 = v27;
  if ( v28 > 7 )
    v21 = (void **)v27[0];
  if ( !(unsigned int)SHExpandEnvironmentStringsW(v21, v35, 260LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C6,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardsingleton.cpp",
      v22);
  v26 = 0LL;
  do
    ++v3;
  while ( v35[v3] );
  WindowsCreateString(v35, v3, &v26);
  v11 = v26;
LABEL_30:
  std::wstring::_Tidy_deallocate(v27);
  return v11;
}
