/*
 * XREFs of ?SetValue@TextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801904F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006212C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?BackgroundImageStretchChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AA3CC (-BackgroundImageStretchChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@.c)
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB794 (-TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit::SetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  int v3; // ebx
  int v4; // esi
  unsigned __int64 i; // rdi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebp
  const WCHAR *v9; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v3 = 0;
  v4 = 0;
  for ( i = 0LL; ; i += 24LL )
  {
    if ( i >= 0x48 )
      goto LABEL_7;
    string = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *(const WCHAR **)((char *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                                           + i
                                           + 8),
                           &string,
                           v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
    {
      v3 = v4;
      Windows::Internal::String::~String(&string);
LABEL_7:
      *((_DWORD *)qword_1803A9F18 + 27) = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                                          + 6 * v3);
      *((_BYTE *)qword_1803A9F18 + 159) = 1;
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)(3LL * v3));
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::BackgroundImageStretchChanged(v10);
      return 0LL;
    }
    Windows::Internal::String::~String(&string);
    ++v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AA,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)ResourceStringById);
  Windows::Internal::String::~String(&string);
  return v8;
}
