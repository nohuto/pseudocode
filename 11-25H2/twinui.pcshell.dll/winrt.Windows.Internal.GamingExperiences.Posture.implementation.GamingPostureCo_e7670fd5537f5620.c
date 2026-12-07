/*
 * XREFs of ?HasGamingAppCapability@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NAEBUhstring@7@@Z
 * Callers:
 *     ?HasGamingAppCapability@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEAXPEA_N@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CheckConfigurationPrerequisitesAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1
 * Callees:
 *     ??0PackageManagerInternal@Internal@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFromAppUserModelId@AppInfo@ApplicationModel@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?Package@?$consume_Windows_ApplicationModel_IAppInfo2@UAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$unique_any_array_ptr@PEAXU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
char __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::HasGamingAppCapability(
        const struct winrt::hstring *a1)
{
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 *v3; // rax
  __int64 *v4; // rax
  const unsigned __int16 *v5; // rax
  unsigned int EffectivePackageStatusForUserSid; // eax
  signed int v7; // eax
  const char *v8; // r9
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rax
  __int64 *v12; // rax
  volatile signed __int32 **v13; // rax
  volatile signed __int32 *v14; // rdx
  const unsigned __int16 *v15; // rax
  int ApplicationCapabilities; // eax
  const char *v17; // r9
  unsigned int v18; // edi
  unsigned int i; // esi
  unsigned int CapabilitySidCount; // [rsp+20h] [rbp-E8h]
  int CapabilitySidCounta; // [rsp+20h] [rbp-E8h]
  volatile signed __int32 *v23; // [rsp+60h] [rbp-A8h] BYREF
  PSID **v24; // [rsp+68h] [rbp-A0h] BYREF
  DWORD CapabilityGroupSidCount; // [rsp+70h] [rbp-98h] BYREF
  char v26; // [rsp+74h] [rbp-94h]
  struct IUnknown v27; // [rsp+78h] [rbp-90h] BYREF
  PSID **p_CapabilitySids; // [rsp+80h] [rbp-88h] BYREF
  DWORD v29; // [rsp+88h] [rbp-80h] BYREF
  char v30; // [rsp+8Ch] [rbp-7Ch]
  PSID *CapabilitySids; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-60h]
  PSID *CapabilityGroupSids[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  volatile signed __int32 *v39; // [rsp+110h] [rbp+8h] BYREF
  int v40; // [rsp+118h] [rbp+10h] BYREF
  __int64 v41; // [rsp+120h] [rbp+18h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, void *, __int64 *); // [rsp+128h] [rbp+20h] BYREF

  v39 = (volatile signed __int32 *)a1;
  try
  {
    v1 = (__int64 *)a1;
    v36 = *(_QWORD *)a1;
    winrt::Windows::ApplicationModel::AppInfo::GetFromAppUserModelId((const struct winrt::param::hstring *)&v42, &v36);
    v3 = winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
           &v42,
           &v24,
           v2);
    v4 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
           v3,
           &p_CapabilitySids);
    winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
      v4,
      &v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&p_CapabilitySids);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    v40 = 0;
    v5 = winrt::hstring::c_str((winrt::hstring *)&v23);
    EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(0LL, (__int64)v5, (__int64)&v40);
    if ( EffectivePackageStatusForUserSid )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        528LL,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        (const char *)EffectivePackageStatusForUserSid,
        CapabilitySidCount);
    }
    if ( (v40 & 0x400800) != 0 )
    {
      try
      {
        winrt::Windows::Management::Deployment::Internal::PackageManagerInternal::PackageManagerInternal(&v27);
        LODWORD(v36) = 0;
        v37 = 0LL;
        v7 = (*((__int64 (__fastcall **)(IUnknownVtbl *, volatile signed __int32 *))v27.lpVtbl->QueryInterface + 33))(
               v27.lpVtbl,
               v23);
        winrt::check_hresult((signed int *)&v41, v7, (unsigned int *)&v36);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x21A,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
          v8);
        v1 = (__int64 *)v39;
      }
      v36 = *v1;
      v9 = (__int64 *)winrt::Windows::ApplicationModel::AppInfo::GetFromAppUserModelId(
                        (const struct winrt::param::hstring *)&v39,
                        &v36);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v42, v9);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v39);
      v11 = winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
              &v42,
              &v27,
              v10);
      v12 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
              v11,
              &v41);
      v13 = (volatile signed __int32 **)winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
                                          v12,
                                          &v39);
      if ( &v23 != v13 )
      {
        v14 = *v13;
        *v13 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v23, v14);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    }
    v33 = 0LL;
    v34 = 0LL;
    v24 = (PSID **)&v33;
    CapabilityGroupSidCount = 0;
    v26 = 1;
    wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&v33);
    v15 = winrt::hstring::c_str((winrt::hstring *)&v23);
    ApplicationCapabilities = QueryApplicationCapabilitiesEx(
                                (__int64)v15,
                                0LL,
                                0LL,
                                0LL,
                                0LL,
                                (__int64)&v33,
                                (__int64)&CapabilityGroupSidCount,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
    if ( ApplicationCapabilities < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        552LL,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        (const char *)(unsigned int)ApplicationCapabilities,
        CapabilitySidCounta);
    }
    if ( v26 )
    {
      v24[1] = (PSID *)CapabilityGroupSidCount;
    }
    CapabilityGroupSids[0] = 0LL;
    CapabilityGroupSids[1] = 0LL;
    CapabilitySids = 0LL;
    v32 = 0LL;
    p_CapabilitySids = &CapabilitySids;
    v29 = 0;
    v30 = 1;
    wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&CapabilitySids);
    v24 = CapabilityGroupSids;
    CapabilityGroupSidCount = 0;
    v26 = 1;
    wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)CapabilityGroupSids);
    if ( !DeriveCapabilitySidsFromName(
            L"Microsoft.appCategory.gamingHome_8wekyb3d8bbwe",
            CapabilityGroupSids,
            &CapabilityGroupSidCount,
            &CapabilitySids,
            &v29) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x230,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v17);
    }
    if ( v26 )
    {
      v24[1] = (PSID *)CapabilityGroupSidCount;
    }
    if ( v30 )
    {
      p_CapabilitySids[1] = (PSID *)v29;
    }
    v18 = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x23E,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v17);
    return 0;
  }
  while ( v18 < v34 )
  {
    for ( i = 0; i < v32; ++i )
    {
      if ( EqualSid(*(PSID *)(v33 + 8LL * v18), CapabilitySids[i]) )
      {
        wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&CapabilitySids);
        wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)CapabilityGroupSids);
        wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&v33);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v42);
        return 1;
      }
    }
    ++v18;
  }
  wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&CapabilitySids);
  wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)CapabilityGroupSids);
  wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&v33);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v42);
  return 0;
}
