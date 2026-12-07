/*
 * XREFs of ?_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentSelectingCustomThemeKeyboardBackgroundType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4CustomThemeKeyboardBackgroundType@23@@Z
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::_SetImage(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  PCWSTR StringRawBuffer; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v9; // rcx
  __int64 v10; // rcx
  unsigned int v12[2]; // [rsp+20h] [rbp-19h] BYREF
  __int64 v13; // [rsp+28h] [rbp-11h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-9h] BYREF
  HSTRING string; // [rsp+38h] [rbp-1h] BYREF
  _QWORD v16[4]; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v17[4]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  string = 0LL;
  v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
  v13 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v14, &v13);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 96LL))(v13, &string);
    v4 = v3;
    if ( v3 >= 0 )
    {
      std::wstring::wstring(v17);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign((__int64)v17, (__int64)StringRawBuffer);
      v7 = std::wstring::wstring(v16, (__int64)v17);
      v12[1] = HIDWORD(v7);
      std::wstring::operator=((__int64)&xmmword_1803A9FA0, (__int64)v7);
      *((_QWORD *)qword_1803A9F18 + 14) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&xmmword_1803A9FA0);
      *((_BYTE *)qword_1803A9F18 + 160) = 1;
      std::wstring::_Tidy_deallocate((__int64)v7);
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeKeyboardBackgroundType(
        v8,
        1);
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged(v9);
      v12[0] = 7;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
        v10,
        v12);
      std::wstring::_Tidy_deallocate((__int64)v17);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 825LL;
  }
  else
  {
    v5 = 824LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Windows::Internal::String::~String(&string);
  return v4;
}
