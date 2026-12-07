/*
 * XREFs of ?SetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentSelectingCustomThemeCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::SetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rbp
  __int64 v3; // rbx
  unsigned __int64 i; // rdi
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // esi
  const WCHAR *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v11; // rcx
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[32]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v3 = 0LL;
  for ( i = 0LL; ; i += 2LL )
  {
    if ( i >= 8 )
    {
      goto LABEL_7;
    }
    string = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(off_1802C55D0[i], &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      break;
    }
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v8, -1, StringRawBuffer, -1, 1) == 2 )
    {
      Windows::Internal::String::~String(&string);
LABEL_7:
      v9 = std::wstring::wstring((__int64)v14, (__int64)off_1802C55D0[2 * v3 + 1]);
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMETextSizeType(
        v10,
        v9);
      std::wstring::_Tidy_deallocate((__int64)v14);
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged(v11);
      return 0LL;
    }
    Windows::Internal::String::~String(&string);
    ++v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1621LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)ResourceStringById);
  Windows::Internal::String::~String(&string);
  return v7;
}
