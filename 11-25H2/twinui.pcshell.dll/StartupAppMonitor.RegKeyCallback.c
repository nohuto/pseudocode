/*
 * XREFs of ?RegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 * Callers:
 *     _lambda_f68c69481c14453c9aa040a1bc7d2eb1_::operator()
 *     _lambda_f9d92d283d219251b39b1fca3d115af1_::operator()
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CheckForChange@StartupNotification@@QEAAX_N@Z
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?swap@?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall StartupAppMonitor::RegKeyCallback(_QWORD *a1, int a2)
{
  const WCHAR *v3; // r8
  __int64 v4; // r9
  std::_Ref_count_base *v5; // rcx
  wil::details::registry_watcher_state *v6; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v8; // [rsp+48h] [rbp-41h] BYREF
  std::_Ref_count_base *v9; // [rsp+50h] [rbp-39h]
  _QWORD *v10; // [rsp+58h] [rbp-31h]
  _BYTE v11[8]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v12[14]; // [rsp+68h] [rbp-21h] BYREF

  v10 = a1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)(*(_QWORD *)(*a1 + 80LL) + 64LL),
        0LL);
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v8, a1);
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v7, &v8);
      v12[0] = &off_1807D05B0;
      v12[1] = v7[0];
      v12[2] = v7[1];
      v12[13] = v12;
      wil::make_registry_watcher(&v6, *(HKEY *)(*(_QWORD *)(*a1 + 80LL) + 72LL), v3, v4, (__int64)v11);
      wistd::function<bool (long)>::~function<bool (long)>((__int64)v11);
      wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::swap(
        (wil::details::registry_watcher_state **)(*a1 + 96LL),
        &v6);
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>(&v6);
      if ( v9 )
      {
        std::_Ref_count_base::_Decref(v9);
      }
    }
  }
  else
  {
    StartupNotification::CheckForChange(*(HKEY **)(*a1 + 80LL), 1);
  }
  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
}
