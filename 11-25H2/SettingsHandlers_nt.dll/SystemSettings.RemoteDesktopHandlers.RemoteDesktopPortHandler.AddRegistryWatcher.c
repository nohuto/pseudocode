/*
 * XREFs of ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ
 * Callers:
 *     ??0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@SystemSettings@@PEAVWeakRef@01@@Z
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_registry_watcher@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_
 *     wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::AddRegistryWatcher(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this)
{
  char *v2; // rbx
  int RdpListenerRegistryPath; // eax
  __int64 *v4; // rax
  int v5; // eax
  __int64 v6; // rdi
  __int64 *registry_watcher; // rax
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-B8h]
  __int64 v11; // [rsp+30h] [rbp-A8h] BYREF
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *v12; // [rsp+38h] [rbp-A0h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+48h] [rbp-90h] BYREF
  char v15[8]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v16[13]; // [rsp+58h] [rbp-80h] BYREF
  _QWORD *v17; // [rsp+C0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v2 = (char *)this + 216;
  RdpListenerRegistryPath = SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath((char *)this + 216);
  if ( RdpListenerRegistryPath < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      472LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)RdpListenerRegistryPath,
      v10);
  }
  v11 = 0LL;
  v12 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
  v13 = &v11;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13);
  v5 = Microsoft::WRL::AsWeak<SystemSettings::DataModel::ISettingItem>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      475LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v5,
      v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v6 = v11;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  }
  v12 = (SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *)v6;
  v14 = 0LL;
  v17 = 0LL;
  v17 = wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl_enum_wil::RegistryChangeKind__::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl_enum_wil::RegistryChangeKind__(
          v16,
          &v12);
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v12);
  if ( *((_QWORD *)v2 + 3) > 7uLL )
  {
    v2 = *(char **)v2;
  }
  registry_watcher = wil::make_registry_watcher((__int64 *)&v13, HKEY_LOCAL_MACHINE, (const WCHAR *)v2, 1, (__int64)v15);
  wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>>::operator=(
    (__int64 *)this + 26,
    registry_watcher);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((__int64 *)&v13);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v15);
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(&v14);
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
