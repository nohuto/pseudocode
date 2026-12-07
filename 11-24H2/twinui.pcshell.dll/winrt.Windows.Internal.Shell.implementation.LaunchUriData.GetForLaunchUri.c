/*
 * XREFs of ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@2@AEBUhstring@winrt@@@Z
 *     ?Other@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?QueryParsed@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?to_multimap@implementation@Shell@Internal@Windows@winrt@@YA@AEBUWwwFormUrlDecoder@Foundation@45@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=11
volatile signed __int32 **__fastcall winrt::Windows::Internal::Shell::implementation::LaunchUriData::GetForLaunchUri(
        volatile signed __int32 **a1,
        __int64 *a2)
{
  __int64 *v2; // rsi
  volatile signed __int32 **v3; // r14
  volatile signed __int32 **result; // rax
  __int64 *v6; // rax
  char v7; // bl
  __int64 *v8; // rax
  char v9; // bl
  __int64 **v10; // rax
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdx
  __int64 **v13; // rax
  volatile signed __int32 **v14; // rax
  volatile signed __int32 *v15; // rdx
  __int64 **v16; // rax
  const struct winrt::Windows::Foundation::WwwFormUrlDecoder *v17; // rax
  const char *v18; // r9
  unsigned __int16 *v19; // rax
  wchar_t *v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  volatile signed __int32 *v24; // rbx
  const char *v25; // r9
  char v26; // [rsp+20h] [rbp-98h]
  char v27; // [rsp+21h] [rbp-97h]
  char v28; // [rsp+22h] [rbp-96h]
  char v29; // [rsp+23h] [rbp-95h]
  char v30; // [rsp+24h] [rbp-94h]
  char v31; // [rsp+25h] [rbp-93h]
  volatile signed __int32 *v32; // [rsp+28h] [rbp-90h] BYREF
  volatile signed __int32 *v33; // [rsp+30h] [rbp-88h] BYREF
  void *v34[2]; // [rsp+38h] [rbp-80h] BYREF
  volatile signed __int32 *v35; // [rsp+48h] [rbp-70h] BYREF
  volatile signed __int32 *v36; // [rsp+50h] [rbp-68h] BYREF
  volatile signed __int32 **v37; // [rsp+58h] [rbp-60h]
  int v38; // [rsp+60h] [rbp-58h]
  int v39; // [rsp+64h] [rbp-54h]
  _BYTE pExceptionObject[24]; // [rsp+70h] [rbp-48h] BYREF
  wchar_t String[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v37 = a1;
  v34[0] = a2;
  winrt::hstring::hstring((winrt::hstring *)&v35, &pvData);
  winrt::hstring::hstring((winrt::hstring *)&v36, &pvData);
  v39 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v33 = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v2, &v33) )
  {
    *v3 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
    return v3;
  }
  else
  {
    try
    {
      v6 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
             v2,
             &v33);
      v7 = winrt::operator==(v6, &c_remoteSystemProviderUriSchemeForBoot);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
      if ( v7 )
      {
        v38 = 1;
        winrt::hstring::operator=(&v35, &c_bootSystemId);
      }
      else
      {
        v8 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
               v2,
               &v33);
        v9 = winrt::operator==(v8, &c_remoteSystemProviderUriScheme);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
        if ( !v9 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "Invalid launchUri protocol scheme name!!");
          throw (std::exception *)pExceptionObject;
        }
        v38 = 0;
        try
        {
          v10 = (__int64 **)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                              v2,
                              &v32);
          *(_QWORD *)String = c_remoteDesktopIdQueryParam;
          v11 = (volatile signed __int32 **)winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
                                              v10,
                                              &v33,
                                              (__int64 *)String);
          if ( &v35 != v11 )
          {
            v12 = *v11;
            *v11 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach(&v35, v12);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
        }
        catch ( ... )
        {
          winrt::hstring::operator=(&v35, (__int64 *)&c_hostSystemId);
          v2 = (__int64 *)v34[0];
          v3 = v37;
        }
      }
      try
      {
        v13 = (__int64 **)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                            v2,
                            &v33);
        *(_QWORD *)String = c_correlationIdQueryParam;
        v14 = (volatile signed __int32 **)winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
                                            v13,
                                            &v32,
                                            (__int64 *)String);
        if ( &v36 != v14 )
        {
          v15 = *v14;
          *v14 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v36, v15);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
      }
      catch ( ... )
      {
        v2 = (__int64 *)v34[0];
        v3 = v37;
      }
      try
      {
        v16 = (__int64 **)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                            v2,
                            &v32);
        *(_QWORD *)String = c_supportBluetoothSettingsQueryParam;
        winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
          v16,
          &v33,
          (__int64 *)String);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
        v26 = winrt::operator==((__int64 *)&v33, (char *)L"true");
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
      }
      catch ( ... )
      {
        v2 = (__int64 *)v34[0];
        v3 = v37;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
        1u,
        3u);
      v17 = (const struct winrt::Windows::Foundation::WwwFormUrlDecoder *)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                                                                            v2,
                                                                            &v32);
      winrt::Windows::Internal::Shell::implementation::to_multimap(
        (winrt::Windows::Internal::Shell::implementation *)v34,
        v17);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
        1u);
      std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
        (__int64 *)v34,
        &v33,
        &c_bootModeTypeQueryParam);
      if ( v33 != v34[0] )
      {
        try
        {
          v19 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)(v33 + 10));
          std::wstring::wstring((char **)String, v19);
          v39 = std::stoi(String, v20);
          std::wstring::_Tidy_deallocate((void **)String);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x83,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\launchuridata.cpp",
            v18);
          v3 = v37;
        }
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
        1u,
        3u,
        (__int64)v18);
      std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
        (__int64 *)v34,
        &v32,
        &c_supportSystemSoundSettings);
      if ( v32 != v34[0] )
      {
        v27 = winrt::operator==((__int64 *)v32 + 5, (char *)L"true");
      }
      v21 = std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
              (__int64 *)v34,
              &v32,
              (__int64 *)&c_supportSystemDisplaySettings);
      if ( (void *)*v21 != v34[0] )
      {
        v28 = winrt::operator==((__int64 *)(*v21 + 40LL), (char *)L"true");
      }
      v22 = std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
              (__int64 *)v34,
              &v32,
              &c_supportSystemSettings);
      if ( (void *)*v22 != v34[0] )
      {
        v29 = winrt::operator==((__int64 *)(*v22 + 40LL), (char *)L"true");
      }
      v23 = std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
              (__int64 *)v34,
              &v32,
              &c_supportSystemAccountSettings);
      if ( (void *)*v23 != v34[0] )
      {
        v30 = winrt::operator==((__int64 *)(*v23 + 40LL), (char *)L"true");
      }
      std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
        (__int64 *)v34,
        &v32,
        &c_supportBlendedDisplaySettings);
      if ( v32 != v34[0] )
      {
        v31 = winrt::operator==((__int64 *)v32 + 5, (char *)L"true");
      }
      std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>(
        v34,
        (__int64)v34);
      v24 = (volatile signed __int32 *)operator new(32LL);
      v32 = v24;
      winrt::hstring::hstring((winrt::hstring *)v24, (const struct winrt::hstring *)&v35);
      winrt::hstring::hstring((winrt::hstring *)(v24 + 2), (const struct winrt::hstring *)&v36);
      *((_DWORD *)v24 + 4) = v38;
      *((_DWORD *)v24 + 5) = v39;
      *((_BYTE *)v24 + 24) = v26;
      *((_BYTE *)v24 + 25) = v27;
      *((_BYTE *)v24 + 26) = v28;
      *((_BYTE *)v24 + 27) = v29;
      *((_BYTE *)v24 + 28) = v30;
      *((_BYTE *)v24 + 29) = v31;
      *v3 = v24;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
      result = v3;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB6,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\launchuridata.cpp",
        v25);
      *v37 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
      return v37;
    }
  }
  return result;
}
