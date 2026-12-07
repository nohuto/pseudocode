/*
 * XREFs of ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
HSTRING __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  _QWORD *RegistryKeyStringValue; // rax
  HSTRING *v2; // rcx
  __int64 v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  __int64 v5; // r8
  char *v6; // r9
  unsigned int CurrentCHSIMEBackgroundBrightness; // edi
  __int64 v8; // rdx
  HRESULT v9; // eax
  HSTRING v10; // rbx
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  void **v14; // rcx
  const char *v15; // r9
  __int64 v16; // rdx
  HRESULT v17; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string_8[2]; // [rsp+30h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C8h]
  void *v22[4]; // [rsp+50h] [rbp-B8h] BYREF
  void *v23[4]; // [rsp+70h] [rbp-98h] BYREF
  void *v24[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v25[5]; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR sourceString[264]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR v27[264]; // [rsp+2E8h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  memset_0(sourceString, 0, 0x208uLL);
  *(_OWORD *)string_8 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(string_8[0]) = 0;
  if ( *((_BYTE *)qword_180420308 + 213) )
  {
    RegistryKeyStringValue = std::wstring::wstring(v22, *((_WORD **)qword_180420308 + 24));
  }
  else
  {
    RegistryKeyStringValue = SystemSettings::Personalization::GetRegistryKeyStringValue(
                               v22,
                               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                               L"ChineseSimplifiedImeBackgroundImagePath");
  }
  std::wstring::operator=((__int64)string_8, (__int64)RegistryKeyStringValue);
  std::wstring::_Tidy_deallocate(v22);
  v2 = string_8;
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v2 = (HSTRING *)string_8[0];
  }
  if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v2, (__int64)sourceString, 260LL) )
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
    v11 = std::wstring::wstring(v25, sourceString);
    v12 = std::to_wstring(v24, CurrentCHSIMEBackgroundBrightness);
    v13 = (_QWORD *)std::operator+<unsigned short>((__int64)v23, v12, L";");
    std::operator+<unsigned short>((__int64 *)v22, v13, v11);
    std::wstring::_Tidy_deallocate(v23);
    std::wstring::_Tidy_deallocate(v24);
    std::wstring::_Tidy_deallocate(v25);
    memset_0(v27, 0, 0x208uLL);
    v14 = v22;
    if ( v22[3] > (void *)7 )
    {
      v14 = (void **)v22[0];
    }
    if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v14, (__int64)v27, 260LL) )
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
    std::wstring::_Tidy_deallocate(v22);
  }
  std::wstring::_Tidy_deallocate((void **)string_8);
  return v10;
}
