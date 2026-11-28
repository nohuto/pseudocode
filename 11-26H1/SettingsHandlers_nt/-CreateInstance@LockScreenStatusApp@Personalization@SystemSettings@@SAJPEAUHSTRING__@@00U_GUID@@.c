/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x1801372AC
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x180136FDC (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004863C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180073034 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18009053C (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180123BB4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VLockScreenStatusApp@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusApp@Personalization@SystemSettings@@@12@XZ @ 0x180136238 (--$Make@VLockScreenStatusApp@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x180139F74 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAA_NXZ @ 0x18013A6B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCar_ea_18013A6B0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAA_NXZ @ 0x18013A7B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDee_ea_18013A7B8.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        HSTRING a3,
        struct _GUID *a4,
        struct lockframework::ILockScreenSettingsTileData *a5,
        struct SystemSettings::Personalization::LockScreenStatusApp **a6)
{
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  SystemSettings::Personalization::LockScreenStatusApp *v11; // rdi
  PCWSTR StringRawBuffer; // rax
  wchar_t *v13; // rbx
  unsigned __int16 **v14; // r8
  int v15; // eax
  struct SystemSettings::Personalization::LockScreenStatusApp *v16; // rax
  SystemSettings::Personalization::LockScreenStatusApp *v18; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v19; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v20; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v21; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v19 = a1;
  v21 = a2;
  v20 = a3;
  *a6 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusApp,>((__int64 *)&v18);
  if ( v18 )
  {
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v18 + 29, &v19);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v18 + 30, &v21);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v18 + 31, &v20);
    *((struct _GUID *)v18 + 16) = *a4;
    v11 = v18;
    if ( *((struct lockframework::ILockScreenSettingsTileData **)v18 + 34) != a5 )
    {
      if ( a5 )
        (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)a5 + 8LL))(a5);
      v20 = (HSTRING)*((_QWORD *)v11 + 34);
      *((_QWORD *)v11 + 34) = a5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::GetImpl'::`2'::impl) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      std::wstring::wstring((__int64)v22, (__int64)StringRawBuffer);
      if ( (std::wstring::find((__int64)v22, (__int64)L"MicrosoftWindows.Dashboard") != -1
         || std::wstring::find((__int64)v22, (__int64)L"MicrosoftWindows.Client.WebExperience") != -1)
        && std::wstring::find((__int64)v22, (__int64)L"cw5n1h2txyewy") != -1 )
      {
        v13 = L"SystemSettings_Personalize_LockScreenStatus_WidgetsMoniker";
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::GetImpl'::`2'::impl) )
          v13 = L"SystemSettings_Personalize_LockScreenStatus_WidgetsWeatherMoniker";
        v19 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v19,
          0LL);
        if ( (int)SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)v13,
                    (const unsigned __int16 *)&v19,
                    v14) >= 0 )
        {
          v20 = v19;
          Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)v18 + 29, (const WCHAR **)&v20);
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v19);
      }
      std::wstring::_Tidy_deallocate((__int64)v22);
    }
    v15 = SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(v18);
    v8 = v15;
    if ( v15 >= 0 )
    {
      v16 = v18;
      v18 = 0LL;
      *a6 = v16;
      v8 = 0;
      goto LABEL_21;
    }
    v9 = (unsigned int)v15;
    v10 = 106LL;
  }
  else
  {
    v8 = -2147024882;
    v9 = 2147942414LL;
    v10 = 70LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)v9);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v8;
}
