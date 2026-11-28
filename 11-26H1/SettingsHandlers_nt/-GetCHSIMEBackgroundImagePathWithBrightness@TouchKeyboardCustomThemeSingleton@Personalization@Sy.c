/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x1801AA624
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BB20 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180025090 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002572C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ @ 0x1801AA954 (-GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 */

// Hidden C++ exception states: #wind=8
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  __int64 RegistryKeyStringValue; // rax
  __int64 v2; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  const char *v4; // r9
  unsigned int CurrentCHSIMEBackgroundBrightness; // ebx
  __int64 v6; // rdx
  HRESULT v7; // eax
  HSTRING v8; // rbx
  __int64 v9; // rdi
  _BYTE *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  const char *v13; // r9
  __int64 v14; // rdx
  HRESULT v15; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD string_8[2]; // [rsp+30h] [rbp-D8h] BYREF
  _OWORD v19[2]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v20[32]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v21[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v22[74]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v23[14]; // [rsp+FAh] [rbp-Eh] BYREF
  WCHAR sourceString[264]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR v25[264]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  memset_0(sourceString, 0, 0x208uLL);
  string_8[0] = 0LL;
  string_8[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(string_8[0]) = 0;
  if ( *((_BYTE *)qword_1803A9F18 + 213) )
    RegistryKeyStringValue = std::wstring::wstring((__int64)v19, *((_QWORD *)qword_1803A9F18 + 24));
  else
    RegistryKeyStringValue = (__int64)SystemSettings::Personalization::GetRegistryKeyStringValue(
                                        v19,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                                        L"ChineseSimplifiedImeBackgroundImagePath");
  std::wstring::operator=(string_8, RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)string_8);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(v2, sourceString, 260LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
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
    v9 = std::wstring::wstring((__int64)v22, (__int64)sourceString);
    v10 = v23;
    do
    {
      v10 -= 2;
      *(_WORD *)v10 = CurrentCHSIMEBackgroundBrightness % 0xA + 48;
      CurrentCHSIMEBackgroundBrightness /= 0xAu;
    }
    while ( CurrentCHSIMEBackgroundBrightness );
    std::wstring::wstring((__int64)v20, v10, v23);
    v11 = std::operator+<unsigned short>((__int64)v21, (__int64)v20, (__int64)L";");
    std::operator+<unsigned short>((__int64)v19, v11, v9);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v22);
    memset_0(v25, 0, 0x208uLL);
    v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v12, v25, 260LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x26C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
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
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  std::wstring::_Tidy_deallocate((__int64)string_8);
  return v8;
}
