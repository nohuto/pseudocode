/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801932F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180032FC0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18004E90C (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180078ECC (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A3838 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x18010EDE8 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18010F8DC (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18010F994 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x18010FA84 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x18019238C (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(RTL_SRWLOCK *this)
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
  PCWSTR v19; // rax
  SystemSettings::Personalization::ThemeHelper *v20; // rcx
  int v21; // eax
  int v22; // edi
  unsigned int v23; // r14d
  char v24; // si
  PCWSTR v25; // rax
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  int ValueW; // eax
  int v30; // eax
  HSTRING v31; // rsi
  PCWSTR v32; // rax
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
  _WORD pvData[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wil::AcquireSRWLockExclusive(&v45, this + 32);
  v40 = 0LL;
  v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear((_DWORD *)this[26].Ptr);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 100LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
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
                           (const WCHAR *)L"SystemSettings_Personalize_Themes_FormatImage",
                           *((struct Windows::ApplicationModel::Resources::Core::IResourceMap **)this[33].Ptr + 8),
                           &v41);
    v3 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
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
        (void *)v18,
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
      v19 = WindowsGetStringRawBuffer(v13, 0LL);
    else
      v19 = (PCWSTR)v44[0];
    v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            0,
            (__int64)&unk_18031AFAC,
            (__int64)L"SystemSettings_Personalize_Themes_Background",
            (__int64)v19,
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
            (const WCHAR *)L"SystemSettings_Personalize_Themes_AutoColor",
            *((struct Windows::ApplicationModel::Resources::Core::IResourceMap **)this[33].Ptr + 8),
            &v41);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9C,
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
    v25 = WindowsGetStringRawBuffer(v41, 0LL);
    v26 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1u,
            (__int64)&unk_18031B8A0,
            (__int64)L"SystemSettings_Personalize_Themes_Color",
            (__int64)v25,
            v24,
            v23);
    v17 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA2,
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
        (void *)v28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v17);
LABEL_29:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
      goto LABEL_16;
    }
    v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2u,
            (__int64)&unk_18031B904,
            (__int64)L"SystemSettings_Personalize_Themes_Sounds",
            (__int64)v39,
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
      pvData[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( ValueW >= 0 )
    {
      v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_18031B9CC,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pvData,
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
        (void *)0xAE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v30 = GetResourceStringById(
              (const WCHAR *)L"SystemSettings_Personalize_Themes_CustomCursor",
              *((struct Windows::ApplicationModel::Resources::Core::IResourceMap **)this[33].Ptr + 8),
              (HSTRING *)pcbData);
      v17 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v30);
        WindowsDeleteString(*(HSTRING *)pcbData);
        goto LABEL_29;
      }
      v31 = *(HSTRING *)pcbData;
      v32 = WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v33 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_18031B9CC,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)v32,
              0,
              0);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB7,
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
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ThemeImageName);
LABEL_7:
  WindowsDeleteString(string);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v45);
  return v3;
}
