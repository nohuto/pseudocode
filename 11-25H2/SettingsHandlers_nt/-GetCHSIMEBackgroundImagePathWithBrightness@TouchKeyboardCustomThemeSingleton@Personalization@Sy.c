/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x180206A74
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E69E0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180034B20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006F604 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F604.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180091F50 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800947D4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x180202200 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ @ 0x180206D6C (-GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 */

// Hidden C++ exception states: #wind=8
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  _QWORD *RegistryKeyStringValue; // rax
  HSTRING *v2; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  const char *v4; // r9
  unsigned int CurrentCHSIMEBackgroundBrightness; // edi
  __int64 v6; // rdx
  HRESULT v7; // eax
  HSTRING v8; // rbx
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rax
  void **v12; // rcx
  const char *v13; // r9
  __int64 v14; // rdx
  HRESULT v15; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string_8[2]; // [rsp+30h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C8h]
  void *v20[4]; // [rsp+50h] [rbp-B8h] BYREF
  void *v21[4]; // [rsp+70h] [rbp-98h] BYREF
  void *v22[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v23[5]; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR sourceString[264]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR v25[264]; // [rsp+2E8h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  memset_0(sourceString, 0, 0x208uLL);
  *(_OWORD *)string_8 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(string_8[0]) = 0;
  if ( *((_BYTE *)qword_180420308 + 213) )
    RegistryKeyStringValue = std::wstring::wstring(v20, *((_WORD **)qword_180420308 + 24));
  else
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v20,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"ChineseSimplifiedImeBackgroundImagePath");
  std::wstring::operator=((__int64)string_8, (__int64)RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate(v20);
  v2 = string_8;
  if ( si128.m128i_i64[1] > 7uLL )
    v2 = (HSTRING *)string_8[0];
  if ( !(unsigned int)SHExpandEnvironmentStringsW(v2, sourceString, 260LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25E,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
      v4);
  CurrentCHSIMEBackgroundBrightness = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(v3);
  if ( CurrentCHSIMEBackgroundBrightness == 50 )
  {
    string = 0LL;
    v6 = -1LL;
    do
      ++v6;
    while ( sourceString[v6] );
    v7 = WindowsCreateString(sourceString, v6, &string);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        613LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        (const char *)(unsigned int)v7,
        (int)string);
    v8 = string;
  }
  else
  {
    v9 = std::wstring::wstring(v23, sourceString);
    v10 = std::to_wstring(v22, CurrentCHSIMEBackgroundBrightness);
    v11 = std::operator+<unsigned short>((__int64)v21, v10, L";");
    std::operator+<unsigned short>((__int64)v20, v11, (__int64)v9);
    std::wstring::_Tidy_deallocate(v21);
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate(v23);
    memset_0(v25, 0, 0x208uLL);
    v12 = v20;
    if ( v20[3] > (void *)7 )
      v12 = (void **)v20[0];
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v12, v25, 260LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x26C,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        v13);
    string = 0LL;
    v14 = -1LL;
    do
      ++v14;
    while ( v25[v14] );
    v15 = WindowsCreateString(v25, v14, &string);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        623LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        (const char *)(unsigned int)v15,
        (int)string);
    v8 = string;
    std::wstring::_Tidy_deallocate(v20);
  }
  std::wstring::_Tidy_deallocate((void **)string_8);
  return v8;
}
