/*
 * XREFs of ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ
 * Callers:
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ
 * Callees:
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  PVOID v1; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  __int64 v5; // rdx
  void *v6; // rdx
  const unsigned __int16 **v7; // rdx
  unsigned int SyncRootManagerRegistryLocation; // ebx
  __int64 v9; // rdx
  HKEY *phkResult; // rax
  unsigned int v11; // eax
  __int64 v12; // r9
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+38h] [rbp-31h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+40h] [rbp-29h] BYREF
  PVOID v16; // [rsp+48h] [rbp-21h]
  __int64 (__fastcall ***v17)(); // [rsp+A8h] [rbp+3Fh]
  HKEY v18; // [rsp+B0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( *((_BYTE *)Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance + 72) )
  {
    return 1LL;
  }
  *((_DWORD *)v1 + 20) = SHGlobalCounterGetValue(GLOBALCOUNTER_BANNERS_DATAMODEL_CACHE_MACHINEWIDE);
  SHGlobalCounterIncrement(GLOBALCOUNTER_BANNERS_DATAMODEL_CACHE_MACHINEWIDE);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_,
                      v1,
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)v1 + 8,
    ThreadpoolTimer);
  if ( !*((_QWORD *)v1 + 8) )
  {
    v5 = 1094LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             v4);
  }
  lpSubKey = (LPCWSTR)CreateEventW(0LL, 1, 1, 0LL);
  __4__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAAAEAV01___QEAV01__Z(
    (wil::details **)v1 + 7,
    (wil::details **)&lpSubKey);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)&lpSubKey,
    v6);
  if ( !*((_QWORD *)v1 + 7) )
  {
    v5 = 1098LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             v4);
  }
  v15 = off_18062AFA0;
  v16 = v1;
  v17 = &v15;
  lpSubKey = 0LL;
  wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
    (wil::details::registry_watcher_state **)&lpSubKey,
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
    (__int64)v4,
    (__int64)&v14);
  wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
    (wil::details::registry_watcher_state **)v1 + 5,
    (wil::details::registry_watcher_state **)&lpSubKey);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)&lpSubKey);
  wistd::function<bool (void)>::~function<bool (void)>((__int64)&v14);
  if ( *((_QWORD *)v1 + 5) )
  {
    lpSubKey = 0LL;
    SyncRootManagerRegistryLocation = Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
                                        (Windows::Internal::SyncRootHelpers *)&lpSubKey,
                                        v7);
    if ( (SyncRootManagerRegistryLocation & 0x80000000) == 0 )
    {
      v18 = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v18);
      v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20119u, phkResult);
      if ( v11 )
      {
        SyncRootManagerRegistryLocation = wil::details::in1diag3::Return_Win32(
                                            retaddr,
                                            1115LL,
                                            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                                            (const char *)v11);
      }
      else
      {
        v15 = off_18062AFA0;
        v16 = v1;
        v17 = &v15;
        lpSubKey = 0LL;
        wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          (wil::details::registry_watcher_state **)&lpSubKey,
          v18,
          &pszStart,
          v12,
          (__int64)&v14);
        wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
          (wil::details::registry_watcher_state **)v1 + 6,
          (wil::details::registry_watcher_state **)&lpSubKey);
        wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)&lpSubKey);
        wistd::function<bool (void)>::~function<bool (void)>((__int64)&v14);
        if ( *((_QWORD *)v1 + 6) )
        {
          *((_BYTE *)v1 + 72) = 1;
          SyncRootManagerRegistryLocation = 0;
        }
        else
        {
          SyncRootManagerRegistryLocation = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1120LL,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)0x8007000ELL);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v18);
      return SyncRootManagerRegistryLocation;
    }
    v9 = 1112LL;
  }
  else
  {
    SyncRootManagerRegistryLocation = -2147024882;
    v9 = 1108LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)SyncRootManagerRegistryLocation);
  return SyncRootManagerRegistryLocation;
}
