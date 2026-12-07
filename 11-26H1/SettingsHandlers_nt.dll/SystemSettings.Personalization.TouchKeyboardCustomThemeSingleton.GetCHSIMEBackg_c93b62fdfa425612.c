/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  __int64 RegistryKeyStringValue; // rax
  __int64 v2; // rax
  __int64 v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  __int64 v5; // r8
  char *v6; // r9
  unsigned int CurrentCHSIMEBackgroundBrightness; // ebx
  __int64 v8; // rdx
  HRESULT v9; // eax
  HSTRING v10; // rbx
  __int64 v11; // rdi
  _BYTE *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  const char *v15; // r9
  __int64 v16; // rdx
  HRESULT v17; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD string_8[2]; // [rsp+30h] [rbp-D8h] BYREF
  _OWORD v21[2]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v22[32]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v23[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v24[74]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v25[14]; // [rsp+FAh] [rbp-Eh] BYREF
  WCHAR sourceString[264]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR v27[264]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  memset_0(sourceString, 0, 0x208uLL);
  string_8[0] = 0LL;
  string_8[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(string_8[0]) = 0;
  if ( *((_BYTE *)qword_1803A9F18 + 213) )
  {
    RegistryKeyStringValue = std::wstring::wstring((__int64)v21, *((_QWORD *)qword_1803A9F18 + 24));
  }
  else
  {
    RegistryKeyStringValue = (__int64)SystemSettings::Personalization::GetRegistryKeyStringValue(
                                        v21,
                                        L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                                        L"ChineseSimplifiedImeBackgroundImagePath");
  }
  std::wstring::operator=(string_8, RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)string_8);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(v2, (__int64)sourceString, 260LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
      v6);
  }
  CurrentCHSIMEBackgroundBrightness = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(
                                        v4,
                                        v3,
                                        v5,
                                        (unsigned int *)v6);
  if ( CurrentCHSIMEBackgroundBrightness == 50 )
  {
    string = 0LL;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( sourceString[v8] );
    v9 = WindowsCreateString(sourceString, v8, &string);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        613LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        (const char *)(unsigned int)v9,
        (int)string);
    }
    v10 = string;
  }
  else
  {
    v11 = std::wstring::wstring((__int64)v24, (__int64)sourceString);
    v12 = v25;
    do
    {
      v12 -= 2;
      *(_WORD *)v12 = CurrentCHSIMEBackgroundBrightness % 0xA + 48;
      CurrentCHSIMEBackgroundBrightness /= 0xAu;
    }
    while ( CurrentCHSIMEBackgroundBrightness );
    std::wstring::wstring((__int64)v22, v12, v25);
    v13 = std::operator+<unsigned short>((__int64)v23, (__int64)v22, (__int64)L";");
    std::operator+<unsigned short>((__int64)v21, v13, v11);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)v24);
    memset_0(v27, 0, 0x208uLL);
    v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v14, (__int64)v27, 260LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x26C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        v15);
    }
    string = 0LL;
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v27[v16] );
    v17 = WindowsCreateString(v27, v16, &string);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        623LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
        (const char *)(unsigned int)v17,
        (int)string);
    }
    v10 = string;
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  std::wstring::_Tidy_deallocate((__int64)string_8);
  return v10;
}
