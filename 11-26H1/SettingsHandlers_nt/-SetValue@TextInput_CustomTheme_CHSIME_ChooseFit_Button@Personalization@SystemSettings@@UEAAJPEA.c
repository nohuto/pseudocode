/*
 * XREFs of ?SetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801906E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006212C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?CHSIMEBackgorundImageStretchChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AA3F4 (-CHSIMEBackgorundImageStretchChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSet.c)
 *     ?SetCurrentSelectingCustomThemeCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4ImgStretchType@23@@Z @ 0x1801AB378 (-SetCurrentSelectingCustomThemeCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleto.c)
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB794 (-TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChooseFit_Button::SetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChooseFit_Button *this,
        HSTRING a2)
{
  __int64 v2; // rcx
  const WCHAR *StringRawBuffer; // r14
  unsigned int v4; // ebx
  unsigned int v5; // esi
  unsigned __int64 i; // rdi
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // ebp
  const WCHAR *v10; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v11; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v4 = 0;
  v5 = 0;
  for ( i = 0LL; ; i += 3LL )
  {
    if ( i >= 9 )
      goto LABEL_7;
    string = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)off_1802C5AC8[i], &string, v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v10, -1, StringRawBuffer, -1, 1) == 2 )
    {
      v4 = v5;
      Windows::Internal::String::~String(&string);
LABEL_7:
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMEBackgroundImageStretchType(
        v2,
        v4);
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged(v11);
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::CHSIMEBackgorundImageStretchChanged(v12);
      return 0LL;
    }
    Windows::Internal::String::~String(&string);
    ++v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x436,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)ResourceStringById);
  Windows::Internal::String::~String(&string);
  return v9;
}
