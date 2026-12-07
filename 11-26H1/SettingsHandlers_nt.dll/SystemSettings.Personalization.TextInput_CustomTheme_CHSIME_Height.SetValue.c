/*
 * XREFs of ?SetValue@TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentSelectingCustomThemeCHSIMEHeight@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height::SetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rbp
  unsigned __int64 v3; // rbx
  unsigned __int64 i; // rsi
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // edi
  const WCHAR *v8; // rax
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v12; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v13; // rcx
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[32]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v3 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    string = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(off_1802C5590[2 * i], &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1355LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::String::~String(&string);
      return v7;
    }
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    v9 = CompareStringOrdinal(v8, -1, StringRawBuffer, -1, 1);
    v10 = i;
    if ( v9 != 2 )
    {
      v10 = v3;
    }
    v3 = v10;
    Windows::Internal::String::~String(&string);
  }
  std::wstring::wstring((__int64)v15, (__int64)off_1802C5590[2 * v3 + 1]);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMEHeight(
    v12,
    (__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v15);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged(v13);
  return 0LL;
}
