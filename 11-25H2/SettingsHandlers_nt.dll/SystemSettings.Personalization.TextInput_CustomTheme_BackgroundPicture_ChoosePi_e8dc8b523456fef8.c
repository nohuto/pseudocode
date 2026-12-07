/*
 * XREFs of ?_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentSelectingCustomThemeKeyboardBackgroundType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4CustomThemeKeyboardBackgroundType@23@@Z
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
  WCHAR *StringRawBuffer; // rax
  __int64 v7; // r8
  char *v8; // rdi
  __int128 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char *v14; // [rsp+28h] [rbp-19h] BYREF
  __int64 v15; // [rsp+30h] [rbp-11h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-9h] BYREF
  HSTRING string; // [rsp+40h] [rbp-1h] BYREF
  _BYTE v18[32]; // [rsp+48h] [rbp+7h] BYREF
  _OWORD v19[2]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  string = 0LL;
  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
  v15 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v16, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 826LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 96LL))(v15, &string);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 827LL;
    goto LABEL_5;
  }
  v19[0] = 0LL;
  v19[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19[0]) = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::assign(v19, StringRawBuffer, v7);
  v8 = (char *)std::wstring::wstring((__int64)v18, (__int64)v19);
  v14 = v8;
  v9 = &xmmword_180420390;
  std::wstring::operator=((char *)&xmmword_180420390, v8);
  if ( *((_QWORD *)&xmmword_1804203A0 + 1) > 7uLL )
  {
    v9 = (__int128 *)xmmword_180420390;
  }
  *((_QWORD *)qword_180420308 + 14) = v9;
  *((_BYTE *)qword_180420308 + 160) = 1;
  std::wstring::_Tidy_deallocate((void **)v8);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeKeyboardBackgroundType(
    v10,
    1);
  LODWORD(v14) = 8;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v11,
    (unsigned int *)&v14);
  LODWORD(v14) = 7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v12,
    (unsigned int *)&v14);
  std::wstring::_Tidy_deallocate((void **)v19);
  v4 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return v4;
}
