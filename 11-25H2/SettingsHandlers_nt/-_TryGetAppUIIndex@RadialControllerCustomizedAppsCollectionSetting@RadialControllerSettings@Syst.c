/*
 * XREFs of ?_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@PEA_N@Z @ 0x1802574B4
 * Callers:
 *     ?HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x180254F20 (-HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sys.c)
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x180256CC4 (-_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@System.c)
 *     ?_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1802573C4 (-_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@S.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C08C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18003E9E0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180041430 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_TryGetAppUIIndex(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2,
        bool *a3)
{
  int Size; // ebx
  __int64 v7; // rdx
  unsigned int i; // esi
  __int64 v10; // rbx
  int v11; // eax
  volatile signed __int32 *v12; // rbx
  __int64 (__fastcall *v13)(volatile signed __int32 *, HSTRING *); // rdi
  int v14; // eax
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v16; // rax
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0xD3u,
    "_TryGetAppUIIndex");
  *a3 = 0;
  if ( !*((_QWORD *)this + 30) )
    return 0LL;
  Size = StringCchPrintfW(
           (wchar_t *)String1,
           260LL,
           L"%ws_%ws",
           L"RadialControllerCustomizedAppsCollection",
           *((_QWORD *)a2 + 1));
  if ( Size >= 0 )
  {
    v19[0] = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 30),
             v19);
    if ( Size >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= v19[0] )
          return 0LL;
        v18 = 0LL;
        v10 = *((_QWORD *)this + 30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                v10,
                i,
                &v18);
        Size = v11;
        if ( v11 < 0 )
          break;
        string = 0LL;
        v12 = v18;
        v13 = *(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v18 + 48LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v14 = v13(v12, &string);
        Size = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v14);
          WindowsDeleteString(string);
          string = 0LL;
LABEL_18:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          return (unsigned int)Size;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          "na",
          0xE7u,
          "Comparing: notificationId=%ws customizedId=%ws",
          String1,
          StringRawBuffer);
        v16 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(String1, -1, v16, -1, 1) == 2 )
        {
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            "na",
            0xEAu,
            "_TryGetAppUIIndex: found index=%u",
            i);
          *((_DWORD *)a2 + 13) = i;
          *a3 = 1;
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          return 0LL;
        }
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_18;
    }
    v7 = 222LL;
  }
  else
  {
    v7 = 218LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)Size);
  return (unsigned int)Size;
}
