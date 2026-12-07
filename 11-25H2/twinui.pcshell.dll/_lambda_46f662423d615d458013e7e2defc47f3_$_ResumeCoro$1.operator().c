/*
 * XREFs of _lambda_46f662423d615d458013e7e2defc47f3_$_ResumeCoro$1::operator()
 * Callers:
 *     _lambda_46f662423d615d458013e7e2defc47f3_$_InitCoro$2::operator()
 * Callees:
 *     ??$AccessPhysicalDeviceTriggered@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?SetPhysicalDeviceAccessState@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_46f662423d615d458013e7e2defc47f3___ResumeCoro_1::operator()(char *a1)
{
  HKEY *v2; // r14
  winrt::hstring *CorrelationId; // rax
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rbx
  unsigned __int32 v10; // eax
  wil::details::in1diag3 *v11; // rcx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_25;
      case 2:
        if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured((CloudPCHelpers *)a1) )
        {
          goto LABEL_25;
        }
        tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>>((struct wil::details::IFailureCallback *)(a1 + 16));
        *((_DWORD *)a1 + 20) = 1;
        v2 = (HKEY *)(a1 + 88);
        *((_QWORD *)a1 + 11) = 0LL;
        CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                          (winrt::hstring *)(a1 + 104),
                          &c_bootSystemId);
        *((_QWORD *)a1 + 12) = winrt::hstring::c_str(CorrelationId);
        CloudPCTelemetryCore::AccessPhysicalDeviceTriggered<unsigned short const *>((const WCHAR **)a1 + 12);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 13);
        winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::SetPhysicalDeviceAccessState();
        phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)a1 + 11);
        Key = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
                0,
                0LL,
                0,
                0x20006u,
                0LL,
                phkResult,
                0LL);
        v6 = retaddr;
        if ( Key )
        {
          v7 = 370LL;
          goto LABEL_20;
        }
        v8 = *((_QWORD *)a1 + 9);
        *((_QWORD *)a1 + 14) = v8;
        if ( v8 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v8 + 280), 1u);
        }
        tip2::details::shared_data<1,0,0>::begin_update(v8 + 8);
        *(_BYTE *)(v8 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_data_control<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((volatile signed __int32 **)a1 + 14);
        Key = RegSetValueExW(*v2, L"PhysicalDeviceAccessConfigured", 0, 4u, (const BYTE *)a1 + 80, 4u);
        v6 = retaddr;
        if ( Key )
        {
          v7 = 373LL;
          goto LABEL_20;
        }
        v9 = *((_QWORD *)a1 + 9);
        *((_QWORD *)a1 + 15) = v9;
        if ( v9 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 280));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v9 + 8);
        *(_BYTE *)(v9 + 273) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_data_control<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((volatile signed __int32 **)a1 + 15);
        v10 = RegSetValueExW(*v2, L"SignOutConfiguredForPhysicalDeviceAccess", 0, 4u, (const BYTE *)a1 + 80, 4u);
        v11 = retaddr;
        if ( v10 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            377LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
            (const char *)v10);
        }
        a1[128] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend((__int64)v11, a1);
        break;
      case 4:
        *((_QWORD *)a1 + 17) = 0LL;
        *((_QWORD *)a1 + 18) = 0LL;
        *((_QWORD *)a1 + 19) = 40000000LL;
        *((_QWORD *)a1 + 20) = 0LL;
        *((_DWORD *)a1 + 42) = 0;
        *((_WORD *)a1 + 4) = 6;
        winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
          (winrt::impl::timespan_awaiter *)(a1 + 136),
          (__int64)a1);
        return;
      case 5:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)a1 + 11);
        tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)(a1 + 16));
        goto LABEL_25;
      case 6:
        winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 136));
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 17);
        v2 = (HKEY *)(a1 + 88);
        Key = RegDeleteValueW(*((HKEY *)a1 + 11), L"SignOutConfiguredForPhysicalDeviceAccess");
        v6 = retaddr;
        if ( Key )
        {
          v7 = 380LL;
LABEL_20:
          wil::details::in1diag3::_Log_Win32(
            v6,
            v7,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
            (const char *)Key);
          tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1 + 9) + 8LL);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v2);
          tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)(a1 + 16));
        }
        else
        {
          tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1 + 9) + 8LL);
          ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
          if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
            || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
                ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
                (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
          {
            ProcAddress(0LL);
          }
          ExitWindowsEx(4u, 0x80000000);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)a1 + 11);
          tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)(a1 + 16));
        }
LABEL_25:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0xC0);
        }
        break;
      case 7:
        winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 17);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)a1 + 11);
        tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::~test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)(a1 + 16));
        goto LABEL_25;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_46f662423d615d458013e7e2defc47f3__const___::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
