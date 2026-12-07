/*
 * XREFs of ?GetForWorkArea@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUSnapLayoutManagerExtension@PlatformExtensions@4567@AEBURect@Foundation@67@@Z
 * Callers:
 *     ?GetForWorkArea@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapLayoutManagerExtensionStatics@PlatformExtensions@4567@@impl@winrt@@UEAAHURect@Foundation@Windows@3@PEAPEAX@Z
 * Callees:
 *     ??$capture@UISnapLayoutManagerExtensionStatics@PlatformExtensions@Shell@Internal@Windows@winrt@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBUguid@6@@winrt@@YA?AUISnapLayoutManagerExtensionStatics@PlatformExtensions@Shell@Internal@Windows@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@AEBUguid@0@@Z
 *     ??$create_instance@UIServiceProvider@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateThumbnailFactoryForDesktopBackground@?$consume_Windows_Internal_Shell_Multitasking_Desktop_IDesktopThumbnailDevice@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?DesktopSnapLayoutManagerOutOfProc@CSnapComponentTelemetry@@SAXXZ
 *     ?GetInstance@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SAAEAV1234567@XZ
 *     ?GetOrCreateForWorkArea@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA?AUDesktopSnapLayoutManager@34567@AEBURect@Foundation@67@@Z
 *     ?TryGetProcessImageName@SnapTipTestHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
volatile signed __int32 *__fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetForWorkArea(
        volatile signed __int32 *a1,
        float *a2)
{
  HWND ShellWindow; // rax
  HANDLE CurrentProcess; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // r8
  int v8; // esi
  int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rsi
  __int64 v16; // rax
  struct winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache *Instance; // rax
  void (__fastcall ***v18)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v20; // [rsp+20h] [rbp-B9h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-B1h] BYREF
  IUnknown *pUnk; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v23; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v24; // [rsp+40h] [rbp-99h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-91h] BYREF
  volatile signed __int32 *v26; // [rsp+58h] [rbp-81h] BYREF
  volatile signed __int32 *v27; // [rsp+60h] [rbp-79h] BYREF
  volatile signed __int32 *v28; // [rsp+68h] [rbp-71h] BYREF
  __int64 v29; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v30[56]; // [rsp+80h] [rbp-59h] BYREF
  volatile signed __int32 *v31; // [rsp+B8h] [rbp-21h]
  IID v32; // [rsp+C0h] [rbp-19h] BYREF
  void *v33[4]; // [rsp+D0h] [rbp-9h] BYREF

  v25 = a1;
  dwProcessId = 0;
  ShellWindow = GetShellWindow();
  GetWindowThreadProcessId(ShellWindow, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    Instance = winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetInstance();
    v18 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))*winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetOrCreateForWorkArea(
                                                                  (__int64)Instance,
                                                                  &v24,
                                                                  a2);
    if ( v18 )
    {
      v20 = 0LL;
      (**v18)(
        v18,
        &winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension>,
        &v20);
      *(_QWORD *)a1 = v20;
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
    }
    if ( v24 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v24);
    }
  }
  else
  {
    CSnapComponentTelemetry::DesktopSnapLayoutManagerOutOfProc();
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>>((struct wil::details::IFailureCallback *)v30);
    CurrentProcess = GetCurrentProcess();
    SnapTipTestHelpers::TryGetProcessImageName((__int64)v33, (__int64)CurrentProcess);
    if ( v33[2] )
    {
      v6 = v31;
      v26 = v31;
      if ( v31 )
      {
        _InterlockedIncrement(v31 + 82);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
      std::wstring::operator=((char *)v6 + 272, (char *)v33, v7);
      tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(&v26);
    }
    v8 = (int)(float)(a2[1] + a2[3]);
    v9 = (int)(float)(*a2 + a2[2]);
    v10 = (int)a2[1];
    v11 = (int)*a2;
    v12 = v31;
    v27 = v31;
    if ( v31 )
    {
      _InterlockedIncrement(v31 + 82);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v12 + 2));
    *((_DWORD *)v12 + 77) = v11;
    *((_DWORD *)v12 + 78) = v10;
    *((_DWORD *)v12 + 79) = v9;
    *((_DWORD *)v12 + 80) = v8;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(&v27);
    v32 = CLSID_ImmersiveShell;
    winrt::create_instance<IServiceProvider>((LPVOID *)&v23, &v32);
    v13 = v31;
    v28 = v31;
    if ( v31 )
    {
      _InterlockedIncrement(v31 + 82);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v13 + 2));
    *((_BYTE *)v13 + 304) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(&v28);
    v14 = v23;
    v29 = v23;
    winrt::capture<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,winrt::guid const &>(
      &pUnk,
      (__int64 (__fastcall *)(__int64, __int64, __int128 *, __int64 *))IUnknown_QueryService,
      &v29,
      (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>);
    v15 = v31;
    v25 = v31;
    if ( v31 )
    {
      _InterlockedIncrement(v31 + 82);
      v14 = v23;
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v15 + 2));
    *((_BYTE *)v15 + 305) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(&v25);
    CoAllowSetForegroundWindow(pUnk, 0LL);
    winrt::impl::consume_Windows_Internal_Shell_Multitasking_Desktop_IDesktopThumbnailDevice<winrt::Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice>::CreateThumbnailFactoryForDesktopBackground(
      (__int64 *)&pUnk,
      &v20,
      (__int128 *)a2);
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v31 + 2));
    v16 = v20;
    v20 = 0LL;
    *(_QWORD *)a1 = v16;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pUnk);
    if ( v14 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v23);
    }
    std::wstring::_Tidy_deallocate(v33);
    tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>((__int64)v30);
  }
  return a1;
}
