/*
 * XREFs of ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x180136FDC
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180138C1C (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18003EF24 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006212C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x1801372AC (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        struct lockframework::ILockScreenSettingsTileData *a2)
{
  __int64 (__fastcall *v4)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  HSTRING *v10; // r8
  const wchar_t *v11; // rbx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  int v14; // eax
  __int64 v15; // rdx
  HSTRING newString; // [rsp+30h] [rbp-29h] BYREF
  HSTRING v18; // [rsp+38h] [rbp-21h] BYREF
  struct SystemSettings::Personalization::LockScreenStatusApp *v19; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v20; // [rsp+48h] [rbp-11h] BYREF
  _DWORD v21[4]; // [rsp+50h] [rbp-9h] BYREF
  GUID v22; // [rsp+60h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  HSTRING string; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v20 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 48LL);
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &v20,
    0LL);
  v5 = v4(a2, &v20);
  v6 = v5;
  if ( v5 >= 0 )
  {
    newString = 0LL;
    v7 = *(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 56LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &newString,
      0LL);
    v8 = v7(a2, &newString);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v21[0] = 0;
      v8 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, _DWORD *))(*(_QWORD *)a2 + 72LL))(
             a2,
             v21);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v22 = GUID_NULL;
        v8 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, GUID *))(*(_QWORD *)a2 + 64LL))(
               a2,
               &v22);
        v6 = v8;
        if ( v8 >= 0 )
        {
          if ( v21[0]
            || (string = 0LL,
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NULL", 5u, 4u),
                wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
                  &newString,
                  0LL),
                WindowsDuplicateString(string, &newString),
                wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
                  &v20,
                  0LL),
                v8 = SystemSettings::DataModel::GetResourceStringById(
                       (const WCHAR *)L"SystemSettings_Personalize_LockScreenNone",
                       &v20,
                       v10),
                v6 = v8,
                v8 >= 0) )
          {
            v18 = 0LL;
            v11 = L"SystemSettings_Personalize_LockScreenAppsBadgeDescription";
            if ( !*((_BYTE *)this + 257) )
              v11 = L"SystemSettings_Personalize_LockScreenAppsTileDescription";
            wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
              &v18,
              0LL);
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v11, &v18, v12);
            v6 = ResourceStringById;
            if ( ResourceStringById >= 0 )
            {
              v19 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
              *(GUID *)&hstringHeader.Reserved.Reserved1 = v22;
              v14 = SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
                      v20,
                      newString,
                      v18,
                      (struct _GUID *)&hstringHeader,
                      a2,
                      &v19);
              v6 = v14;
              if ( v14 >= 0 )
              {
                v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                        *((_QWORD *)this + 33),
                        0,
                        (__int64)v19,
                        1);
                v6 = v14;
                if ( v14 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                  Windows::Internal::String::~String(&v18);
                  Windows::Internal::String::~String(&newString);
                  v6 = 0;
                  goto LABEL_25;
                }
                v15 = 720LL;
              }
              else
              {
                v15 = 718LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v15,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
                (const char *)(unsigned int)v14);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2C5,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
                (const char *)(unsigned int)ResourceStringById);
            }
            Windows::Internal::String::~String(&v18);
            goto LABEL_6;
          }
          v9 = 704LL;
        }
        else
        {
          v9 = 699LL;
        }
      }
      else
      {
        v9 = 697LL;
      }
    }
    else
    {
      v9 = 695LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v8);
LABEL_6:
    Windows::Internal::String::~String(&newString);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v5);
LABEL_25:
  Windows::Internal::String::~String(&v20);
  return v6;
}
