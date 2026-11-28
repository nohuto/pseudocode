/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801EE3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800354F0 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x1800365B0 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18003CAB8 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18007A400 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x180169318 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x180169B00 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x180169BB0 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x1801ED4BC (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(
        SystemSettings::Personalization::ThemePreviewItemList *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  unsigned int CurrentTheme; // eax
  SystemSettings::Personalization::ThemeHelper *v7; // rcx
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v9; // rcx
  __int64 v10; // rdx
  HSTRING v11; // rcx
  int ResourceStringById; // eax
  HSTRING v13; // rdi
  PCWSTR StringRawBuffer; // rsi
  HSTRING v15; // rbx
  PCWSTR v16; // rax
  int v17; // esi
  __int64 v18; // rdx
  PCWSTR v19; // rax
  SystemSettings::Personalization::ThemeHelper *v20; // rcx
  int v21; // eax
  HSTRING v22; // rcx
  unsigned int v23; // r14d
  char v24; // bl
  HSTRING v25; // rsi
  PCWSTR v26; // rax
  int v27; // eax
  struct ITheme *v28; // rbx
  __int64 (__fastcall *v29)(struct ITheme *, OLECHAR **); // r14
  int v30; // eax
  __int64 v31; // rdx
  int ValueW; // eax
  int v33; // eax
  HSTRING v34; // rbx
  PCWSTR v35; // rax
  int v36; // eax
  int v37; // r14d
  bool v39; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR *v41; // [rsp+50h] [rbp-B0h] BYREF
  struct ITheme *v42; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v43; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-98h] BYREF
  HSTRING string; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v46[3]; // [rsp+78h] [rbp-88h] BYREF
  RTL_SRWLOCK *v47[2]; // [rsp+90h] [rbp-70h] BYREF
  _WORD pvData[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wil::AcquireSRWLockExclusive(v47, (RTL_SRWLOCK *)this + 32);
  v42 = 0LL;
  v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 100LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)v4);
    goto LABEL_45;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(
                   SystemSettings::Personalization::g_themeHelperSingleton,
                   &v42);
  v3 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      v4 = CurrentTheme;
      v5 = 210LL;
      goto LABEL_51;
    }
    goto LABEL_44;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v7, v42, &string);
  v3 = ThemeImageName;
  if ( ThemeImageName >= 0 )
  {
    pcbData[0] = 0;
    ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v9, v42, (int *)pcbData);
    v3 = ThemeImageName;
    if ( ThemeImageName != -2147024893 && ThemeImageName < 0 )
    {
      v10 = 112LL;
      goto LABEL_6;
    }
    WindowsDeleteString(0LL);
    v43 = 0LL;
    ResourceStringById = GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_Themes_FormatImage",
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33)
                                                                                               + 64LL),
                           &v43);
    v3 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v43);
      goto LABEL_7;
    }
    memset(v46, 0, sizeof(v46));
    v13 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v15 = v43;
    v16 = WindowsGetStringRawBuffer(v43, 0LL);
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v46,
            v16,
            StringRawBuffer,
            pcbData[0]);
    if ( v17 < 0 )
    {
      v18 = 154LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v17);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v46);
      WindowsDeleteString(v15);
      WindowsDeleteString(v13);
      v3 = v17;
      goto LABEL_45;
    }
    if ( pcbData[0] == 1 )
      v19 = WindowsGetStringRawBuffer(v13, 0LL);
    else
      v19 = (PCWSTR)v46[0];
    v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            0,
            (__int64)&unk_180399ABC,
            (__int64)L"SystemSettings_Personalize_Themes_Background",
            (__int64)v19,
            0,
            0);
    if ( v17 < 0 )
    {
      v18 = 161LL;
      goto LABEL_16;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v46);
    WindowsDeleteString(v15);
    v44 = 0;
    v39 = 0;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v20, v42, &v44, &v39);
    WindowsDeleteString(0LL);
    v43 = 0LL;
    v21 = GetResourceStringById(
            (const WCHAR *)L"SystemSettings_Personalize_Themes_AutoColor",
            *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33) + 64LL),
            &v43);
    v3 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v21);
      v22 = v43;
LABEL_24:
      WindowsDeleteString(v22);
      v11 = v13;
      goto LABEL_8;
    }
    v23 = v44;
    v24 = !v39;
    v25 = v43;
    v26 = WindowsGetStringRawBuffer(v43, 0LL);
    v27 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1u,
            (__int64)&unk_180399BD0,
            (__int64)L"SystemSettings_Personalize_Themes_Color",
            (__int64)v26,
            v24,
            v23);
    v3 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v27);
LABEL_27:
      v22 = v25;
      goto LABEL_24;
    }
    v41 = 0LL;
    v28 = v42;
    v29 = *(__int64 (__fastcall **)(struct ITheme *, OLECHAR **))(*(_QWORD *)v42 + 320LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v41,
      0LL);
    v30 = v29(v28, &v41);
    v3 = v30;
    if ( v30 < 0 )
    {
      v31 = 177LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v30);
LABEL_31:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v41);
      goto LABEL_27;
    }
    v30 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2u,
            (__int64)&unk_180399C34,
            (__int64)L"SystemSettings_Personalize_Themes_Sounds",
            (__int64)v41,
            0,
            0);
    v3 = v30;
    if ( v30 < 0 )
    {
      v31 = 183LL;
      goto LABEL_30;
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
      v30 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_18039A524,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pvData,
              0,
              0);
      v3 = v30;
      if ( v30 < 0 )
      {
        v31 = 204LL;
        goto LABEL_30;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        186LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v33 = GetResourceStringById(
              (const WCHAR *)L"SystemSettings_Personalize_Themes_CustomCursor",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33) + 64LL),
              (HSTRING *)pcbData);
      v3 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v33);
        WindowsDeleteString(*(HSTRING *)pcbData);
        goto LABEL_31;
      }
      v34 = *(HSTRING *)pcbData;
      v35 = WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v36 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_18039A524,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)v35,
              0,
              0);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v36);
        WindowsDeleteString(v34);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v41);
        WindowsDeleteString(v25);
        WindowsDeleteString(v13);
        v3 = v37;
        goto LABEL_45;
      }
      WindowsDeleteString(v34);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v41);
    WindowsDeleteString(v25);
    WindowsDeleteString(v13);
LABEL_44:
    v3 = 0;
    goto LABEL_45;
  }
  v10 = 105LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ThemeImageName);
LABEL_7:
  v11 = string;
LABEL_8:
  WindowsDeleteString(v11);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v47);
  return v3;
}
