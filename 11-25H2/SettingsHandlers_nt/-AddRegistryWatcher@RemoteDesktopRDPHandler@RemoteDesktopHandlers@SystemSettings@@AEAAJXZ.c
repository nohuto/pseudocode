/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1802731DC
 * Callers:
 *     ??0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18027254C (--0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180043534 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_ @ 0x1800BFED0 (_lambda_f4ed575c103dd845ddad89a584309d6f_--__lambda_f4ed575c103dd845ddad89a584309d6f_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180128644 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801288EC (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18012EA54 (-make_registry_watcher@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resou.c)
 *     ??$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@SystemSettings@@PEAVWeakRef@01@@Z @ 0x18018CFA0 (--$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18018DA88 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x180272284 (wistd--__function--__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil--Regis.c)
 *     wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x1802722B0 (wistd--__function--__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil--Regis.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this)
{
  __int64 *v2; // rax
  int v3; // ebx
  __int64 *v4; // rcx
  __int64 v6; // rbx
  __int64 v7; // rsi
  _QWORD *registry_watcher; // rax
  _QWORD *v9; // rax
  __int64 *v10; // rcx
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *v11; // [rsp+30h] [rbp-B8h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-A8h] BYREF
  __int64 **v14; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v16[8]; // [rsp+58h] [rbp-90h] BYREF
  _QWORD v17[13]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD *v18; // [rsp+C8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v12 = 0LL;
  v11 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
  v14 = &v12;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v14);
  v3 = Microsoft::WRL::AsWeak<SystemSettings::DataModel::ISettingItem>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( v3 >= 0 )
  {
    v6 = (__int64)v12;
    v14 = (__int64 **)v12;
    v7 = (__int64)v12;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
      v6 = (__int64)v12;
    }
    v15 = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v11 = (SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *)v7;
    v14 = 0LL;
    v18 = 0LL;
    v18 = wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl_enum_wil::RegistryChangeKind__(
            v17,
            &v11);
    lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v11);
    registry_watcher = wil::make_registry_watcher(
                         &v13,
                         HKEY_LOCAL_MACHINE,
                         (const WCHAR *)L"System\\CurrentControlSet\\Control\\Terminal Server",
                         1,
                         (__int64)v16);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
      (_QWORD *)this + 26,
      registry_watcher);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>(&v13);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v16);
    v11 = (SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *)v6;
    v15 = 0LL;
    v18 = 0LL;
    v18 = wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl_enum_wil::RegistryChangeKind__(
            v17,
            &v11);
    lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v11);
    v9 = wil::make_registry_watcher(
           &v13,
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
           1,
           (__int64)v16);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
      (_QWORD *)this + 27,
      v9);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>(&v13);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v16);
    lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v15);
    lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v14);
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v3);
    v4 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
    }
    return (unsigned int)v3;
  }
}
