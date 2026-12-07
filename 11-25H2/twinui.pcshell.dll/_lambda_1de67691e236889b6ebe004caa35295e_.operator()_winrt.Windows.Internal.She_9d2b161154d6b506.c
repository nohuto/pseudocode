/*
 * XREFs of _lambda_1de67691e236889b6ebe004caa35295e_::operator()_winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs___lambda_1de67691e236889b6ebe004caa35295e___::Invoke
 * Callees:
 *     ??$ProviderWindowAdded@_K@CloudPCTelemetry@@SAX$$QEA_K@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Current@ProcessTracker@Shell@Internal@Windows@winrt@@SA?AU12345@XZ
 *     ?Current@WindowsTracker@Shell@Internal@Windows@winrt@@SA?AU12345@XZ
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?Window@?$consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs@UIRemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall lambda_1de67691e236889b6ebe004caa35295e_::operator()_winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs_(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  char *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  enum AsyncStatus v12; // edx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 *v15; // rax
  __int64 v16; // r9
  IUnknownVtbl *lpVtbl; // rbx
  HWND *v18; // rax
  DWORD WindowThreadProcessId; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  signed int v24; // eax
  ULONG (__cdecl *Release)(IUnknown *); // r14
  void (__fastcall *v26)(ULONG (__cdecl *)(IUnknown *), volatile signed __int32 **, __int64); // r15
  __int64 v27; // r12
  __int64 v28; // rcx
  signed int v29; // eax
  const char *v30; // r9
  struct IUnknown v31; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v32; // [rsp+28h] [rbp-50h] BYREF
  __int64 v33; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v34; // [rsp+38h] [rbp-40h] BYREF
  __int128 v35; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 (__fastcall ***v37)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+8h] BYREF
  __int64 dwProcessId; // [rsp+88h] [rbp+10h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, __int64 *, __int64 *); // [rsp+98h] [rbp+20h] BYREF

  dwProcessId = a2;
  v5 = winrt::Windows::Internal::Shell::WindowsTracker::Current((char *)&v32);
  v6 = winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Window(
         a3,
         &v31);
  v37 = 0LL;
  v7 = *(_QWORD *)v5;
  v34 = 0;
  v35 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, *v6, &v37);
  winrt::check_hresult((signed int *)&dwProcessId, v8, &v34);
  v39 = v37;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
  v11 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
          &v39,
          v9,
          v10);
  if ( !v11 )
  {
    v11 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64 *)&v39);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v11, v12);
  winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)&v39);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
    1u,
    v13,
    v14);
  v15 = winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Window(
          a3,
          &dwProcessId);
  CloudPCTelemetry::ProviderWindowAdded<unsigned __int64>(v15);
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v31);
  lpVtbl = v31.lpVtbl;
  if ( v31.lpVtbl )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes>::GetImpl'::`2'::impl,
      1u,
      3u,
      v16);
    if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode() == 1 )
    {
      LODWORD(dwProcessId) = 0;
      v18 = (HWND *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Window(
                      a3,
                      &v37);
      WindowThreadProcessId = GetWindowThreadProcessId(*v18, (LPDWORD)&dwProcessId);
      if ( WindowThreadProcessId )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          180LL,
          (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionwindowmanager.cpp",
          (const char *)WindowThreadProcessId);
        v23 = *(_QWORD *)winrt::Windows::Internal::Shell::ProcessTracker::Current((char *)&v32, v20, v21, v22);
        v34 = 0;
        v35 = 0LL;
        v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, (unsigned int)dwProcessId);
        winrt::check_hresult((signed int *)&v37, v24, &v34);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
      }
    }
    try
    {
      Release = lpVtbl[1].Release;
      v26 = *(void (__fastcall **)(ULONG (__cdecl *)(IUnknown *), volatile signed __int32 **, __int64))(*(_QWORD *)Release + 112LL);
      v27 = *winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Window(
               a3,
               &v33);
      v37 = 0LL;
      v28 = *a3;
      v34 = 0;
      v35 = 0LL;
      v29 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *)))(*(_QWORD *)v28 + 48LL))(
              v28,
              &v37);
      winrt::check_hresult((signed int *)&dwProcessId, v29, &v34);
      v32 = (volatile signed __int32 *)v37;
      v26(Release, &v32, v27);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xBE,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionwindowmanager.cpp",
        v30);
      lpVtbl = v31.lpVtbl;
    }
  }
  if ( lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v31);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v39);
}
