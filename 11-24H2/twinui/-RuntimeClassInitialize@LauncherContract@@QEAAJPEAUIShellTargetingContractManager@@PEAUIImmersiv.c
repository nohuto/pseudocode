/*
 * XREFs of ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800460AC
 * Callers:
 *     ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z @ 0x180312D50 (--$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmers.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800468D4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x18004CA18 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x180056CBC (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LauncherContract::RuntimeClassInitialize(
        LauncherContract *this,
        struct IShellTargetingContractManager *a2,
        struct IImmersiveMonitorManager *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r14d
  int wnf_subscription; // eax
  Concurrency::details::_RefCounter *v12; // rcx
  Concurrency::details::_RefCounter *v13; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v15[13]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v16; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((char *)this + 64);
  v9 = v6;
  if ( v6 >= 0 )
  {
    if ( *((struct IShellTargetingContractManager **)this + 10) != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IShellTargetingContractManager *))(*(_QWORD *)a2 + 8LL))(a2);
      v7 = *((_QWORD *)this + 10);
      *((_QWORD *)this + 10) = a2;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( *((struct IImmersiveMonitorManager **)this + 11) != a3 )
    {
      v13 = a3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
      v13 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = a3;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    }
    v15[0] = off_1803D18F8;
    v15[1] = this;
    v16 = v15;
    v13 = 0LL;
    wnf_subscription = wil::details::make_wnf_subscription_state<int>(v7, v14, v8, &v13);
    v12 = 0LL;
    if ( wnf_subscription >= 0 )
      v12 = v13;
    v13 = v12;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (char *)this + 56,
      &v13);
    if ( v13 )
      Concurrency::details::_RefCounter::_Destroy(v13);
    if ( v16 )
      (*(void (__fastcall **)(_QWORD *))(*v16 + 24LL))(v16);
    if ( *((_QWORD *)this + 7) )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (const char *)(unsigned int)v6);
    return v9;
  }
}
