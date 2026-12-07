/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(
        SystemSettings::Personalization::ThemePreviewItemList *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  SystemSettings::Personalization::ThemeHelper *v6; // rcx
  unsigned int CurrentTheme; // eax
  SystemSettings::Personalization::ThemeHelper *v8; // rcx
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  __int64 v11; // rdx
  int ResourceStringById; // eax
  HSTRING v13; // rbx
  PCWSTR StringRawBuffer; // rsi
  HSTRING v15; // rdi
  PCWSTR v16; // rax
  int v17; // esi
  __int64 v18; // rdx
  char *v19; // rax
  SystemSettings::Personalization::ThemeHelper *v20; // rcx
  int v21; // eax
  int v22; // edi
  unsigned int v23; // r14d
  char v24; // si
  char *v25; // rax
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  int ValueW; // eax
  int v30; // eax
  HSTRING v31; // rsi
  char *v32; // rax
  int v33; // eax
  int v34; // r14d
  bool v36; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR *v37; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR *v39; // [rsp+58h] [rbp-A8h] BYREF
  struct ITheme *v40; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v41; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v42; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v44[3]; // [rsp+80h] [rbp-80h] BYREF
  RTL_SRWLOCK *v45; // [rsp+98h] [rbp-68h] BYREF
  char pvData[528]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wil::AcquireSRWLockExclusive(&v45, (RTL_SRWLOCK *)this + 32);
  v40 = 0LL;
  v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 100LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)v4);
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v6, &v40);
  v3 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      v4 = CurrentTheme;
      v5 = 198LL;
      goto LABEL_49;
    }
    goto LABEL_42;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v8, v40, &string);
  v3 = ThemeImageName;
  if ( ThemeImageName >= 0 )
  {
    pcbData[0] = 0;
    ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v10, v40, (int *)pcbData);
    v3 = ThemeImageName;
    if ( ThemeImageName != -2147024893 && ThemeImageName < 0 )
    {
      v11 = 112LL;
      goto LABEL_6;
    }
    v37 = 0LL;
    WindowsDeleteString(0LL);
    v41 = 0LL;
    ResourceStringById = GetResourceStringById(
                           (WCHAR *)L"SystemSettings_Personalize_Themes_FormatImage",
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33)
                                                                                               + 64LL),
                           &v41);
    v3 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        139LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v41);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v37);
      goto LABEL_7;
    }
    memset(v44, 0, sizeof(v44));
    v13 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v15 = v41;
    v16 = WindowsGetStringRawBuffer(v41, 0LL);
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v44,
            v16,
            StringRawBuffer,
            pcbData[0]);
    if ( v17 < 0 )
    {
      v18 = 142LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v17);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
LABEL_16:
      WindowsDeleteString(v15);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v37);
      WindowsDeleteString(v13);
      v3 = v17;
      goto LABEL_43;
    }
    if ( pcbData[0] == 1 )
    {
      v19 = (char *)WindowsGetStringRawBuffer(v13, 0LL);
    }
    else
    {
      v19 = (char *)v44[0];
    }
    v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            0,
            byte_18031AFAC,
            (char *)L"SystemSettings_Personalize_Themes_Background",
            v19,
            0,
            0);
    if ( v17 < 0 )
    {
      v18 = 149LL;
      goto LABEL_15;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
    WindowsDeleteString(v15);
    v42 = 0;
    v36 = 0;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v20, v40, &v42, &v36);
    WindowsDeleteString(0LL);
    v41 = 0LL;
    v21 = GetResourceStringById(
            (WCHAR *)L"SystemSettings_Personalize_Themes_AutoColor",
            *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33) + 64LL),
            &v41);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        156LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v21);
      WindowsDeleteString(v41);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v37);
      WindowsDeleteString(v13);
      v3 = v22;
      goto LABEL_43;
    }
    v23 = v42;
    v24 = !v36;
    v15 = v41;
    v25 = (char *)WindowsGetStringRawBuffer(v41, 0LL);
    v26 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1,
            byte_18031B8A0,
            (char *)L"SystemSettings_Personalize_Themes_Color",
            v25,
            v24,
            v23);
    v17 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        162LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_16;
    }
    v39 = 0LL;
    v27 = *(_QWORD *)v40;
    v39 = 0LL;
    v17 = (*(__int64 (__fastcall **)(struct ITheme *, OLECHAR **))(v27 + 320))(v40, &v39);
    if ( v17 < 0 )
    {
      v28 = 165LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v17);
LABEL_29:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
      goto LABEL_16;
    }
    v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2,
            aG,
            (char *)L"SystemSettings_Personalize_Themes_Sounds",
            (char *)v39,
            0,
            0);
    if ( v17 < 0 )
    {
      v28 = 171LL;
      goto LABEL_28;
    }
    pcbData[0] = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, pcbData);
    if ( ValueW )
    {
      *(_WORD *)pvData = 0;
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
      }
    }
    if ( ValueW >= 0 )
    {
      v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              byte_18031B9CC,
              (char *)L"SystemSettings_Personalize_Themes_MouseCursor",
              pvData,
              0,
              0);
      if ( v17 < 0 )
      {
        v28 = 192LL;
        goto LABEL_28;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        174LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v30 = GetResourceStringById(
              (WCHAR *)L"SystemSettings_Personalize_Themes_CustomCursor",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33) + 64LL),
              (HSTRING *)pcbData);
      v17 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          177LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v30);
        WindowsDeleteString(*(HSTRING *)pcbData);
        goto LABEL_29;
      }
      v31 = *(HSTRING *)pcbData;
      v32 = (char *)WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v33 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              byte_18031B9CC,
              (char *)L"SystemSettings_Personalize_Themes_MouseCursor",
              v32,
              0,
              0);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          183LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v33);
        WindowsDeleteString(v31);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
        WindowsDeleteString(v15);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v37);
        WindowsDeleteString(v13);
        v3 = v34;
        goto LABEL_43;
      }
      WindowsDeleteString(v31);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
    WindowsDeleteString(v15);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v37);
    WindowsDeleteString(v13);
LABEL_42:
    v3 = 0;
    goto LABEL_43;
  }
  v11 = 105LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ThemeImageName);
LABEL_7:
  WindowsDeleteString(string);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v45);
  return v3;
}
