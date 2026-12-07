/*
 * XREFs of ?PerformDelayedInitialization@CDesktopPositioner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetWeakReference@VCDesktopPositioner@@@details@wil@@YAJPEAVCDesktopPositioner@@PEAPEAUIWeakReference@@@Z
 *     ??$make_wnf_subscription_nothrow@_N@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@K@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RefreshMaximizeByDefaultSetting@CDesktopPositioner@@AEAAXXZ
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1122fa1413f5556f320677f2e06fba22_::__lambda_1122fa1413f5556f320677f2e06fba22_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::PerformDelayedInitialization(CDesktopPositioner *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  Concurrency::details::_RefCounter **wnf_subscription; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  volatile int *v14; // rdx
  wil::details::registry_watcher_state **registry_watcher_nothrow; // rax
  volatile int *v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-59h] BYREF
  __int64 v19; // [rsp+38h] [rbp-51h] BYREF
  __int64 v20; // [rsp+40h] [rbp-49h] BYREF
  Concurrency::details::_RefCounter *v21; // [rsp+48h] [rbp-41h] BYREF
  __int64 v22; // [rsp+50h] [rbp-39h] BYREF
  wil::details::registry_watcher_state *v23; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v24[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 (__fastcall **v25)(void *); // [rsp+68h] [rbp-21h] BYREF
  __int64 v26; // [rsp+70h] [rbp-19h]
  __int64 v27; // [rsp+78h] [rbp-11h]
  __int64 (__fastcall ***v28)(void *); // [rsp+D0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = (__int64 *)*((_QWORD *)this + 36);
  v3 = *v2;
  v22 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v3 + 32))(v2, 1LL, &v22);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 430LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_16;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 48LL))(v22, 3LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 431LL;
    goto LABEL_5;
  }
  v7 = *((_DWORD *)this + 125);
  if ( v7 == 2 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 39) + 56LL))(
           *((_QWORD *)this + 39),
           16LL,
           16LL);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        438LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  else if ( v7 == 3 )
  {
    v18 = 0LL;
    wil::details::GetWeakReference<CDesktopPositioner>((__int64)this - 48, &v18);
    v19 = (__int64)this - 48;
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      &v20,
      &v18);
    v25 = &off_1807B6CC8;
    v26 = v19;
    v9 = v20;
    v20 = 0LL;
    v27 = v9;
    v28 = &v25;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
    wnf_subscription = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription_nothrow<bool>(
                                                               &v21,
                                                               v10,
                                                               (__int64)v24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (Concurrency::details::_RefCounter **)this + 64,
      wnf_subscription);
    if ( v21 )
    {
      Concurrency::details::_RefCounter::_Destroy(v21);
    }
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
  {
    v18 = 0LL;
    wil::details::GetWeakReference<CDesktopPositioner>((__int64)this - 48, &v18);
    wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
      &v21,
      (volatile int *)this + 134);
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      &v19,
      &v18);
    wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
      &v20,
      (volatile int *)&v21);
    v25 = &off_1807B6CF0;
    v12 = v19;
    v19 = 0LL;
    v26 = v12;
    v13 = v20;
    v20 = 0LL;
    v27 = v13;
    v28 = &v25;
    lambda_1122fa1413f5556f320677f2e06fba22_::__lambda_1122fa1413f5556f320677f2e06fba22_(&v19, v14);
    registry_watcher_nothrow = wil::make_registry_watcher_nothrow(
                                 &v23,
                                 HKEY_CURRENT_USER,
                                 L"Software\\Microsoft\\Accessibility",
                                 0,
                                 (__int64)v24);
    wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
      (wil::details::registry_watcher_state **)this + 65,
      registry_watcher_nothrow);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>(&v23);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v24);
    CDesktopPositioner::_RefreshMaximizeByDefaultSetting((CDesktopPositioner *)((char *)this - 48));
    wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
      (__int64 *)&v21,
      v16);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  }
  v5 = 0;
LABEL_16:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
  return v5;
}
