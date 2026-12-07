/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_DeactivateRemoteDesktopTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0?$weak_ptr@VCAppThumbnailWindow@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_DeactivateRemoteDesktopTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_DeactivateRemoteDesktopTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DisconnectReason@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4DisconnectSource@23456@XZ
 *     ?Dismiss@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUTransitionScreenId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4DismissalReason@567893@@Z
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?now@clock@winrt@@SA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@XZ
 *     ?RaiseCPCProviderAppClosedTelemetryEvent@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DisconnectSource@23456@AEBUhstring@6@1_N@Z
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?Remove@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetTransitionScreenDismissedCallback@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z
 *     ?shared_from_this@?$enable_shared_from_this@VUnderlayInstance@@@std@@QEAA?AV?$shared_ptr@VUnderlayInstance@@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransitionScreen@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU00CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AU0TransitionScreen@CloudDesktop@3456@XZ
 *     ?TransitionScreenType@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4ScreenType@TransitionScreen@CloudDesktop@3456@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_67f0fced1d981ef80ea3a06f45134b83_::__lambda_67f0fced1d981ef80ea3a06f45134b83_
 *     _lambda_67f0fced1d981ef80ea3a06f45134b83_::_lambda_67f0fced1d981ef80ea3a06f45134b83_
 *     _lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::__lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_
 *     _lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::_lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection_::_47_::_parameters_::__parameters_
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_67f0fced1d981ef80ea3a06f45134b83__0_
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__0_
 */

// Hidden C++ exception states: #wind=22
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection__ResumeCoro_1(
        char *a1)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // r15
  int v6; // eax
  __int64 *v7; // rax
  bool IsTransitionScreenShown; // bl
  int v9; // eax
  char v10; // r13
  char v11; // cl
  RTL_SRWLOCK *v12; // rbx
  PVOID Ptr; // rbx
  __int64 v14; // rdi
  int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  _QWORD *v18; // rax
  std::_Ref_count_base *v19; // rcx
  RTL_SRWLOCK *v20; // r15
  __int64 v21; // rax
  __int64 v22; // rdx
  std::_Ref_count_base *v23; // rcx
  __int64 **v24; // rdi
  unsigned int *v25; // rax
  int v26; // eax
  wil::details::in1diag3 *v27; // rcx
  int v28; // edx
  std::_Ref_count_base *v29; // rcx
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, char *); // r15
  int v32; // eax
  __int64 *v33; // rbx
  __int64 (__fastcall ****v34)(_QWORD, _QWORD, _QWORD); // r12
  __int64 *v35; // rdi
  __int64 v36; // rdx
  _QWORD *v37; // rbx
  int v38; // eax
  int v39; // eax
  int v40; // eax
  _QWORD *v41; // rax
  std::_Ref_count_base *v42; // rcx
  RTL_SRWLOCK *v43; // r15
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 **v46; // rdi
  unsigned int *v47; // rax
  std::_Ref_count_base *v48; // rcx
  __int64 v49; // r9
  std::_Ref_count_base *v50; // rcx
  int v51; // [rsp+20h] [rbp-198h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  try
  {
    if ( (unsigned __int16)(*((_WORD *)a1 + 4) + 1) > 8u )
    {
LABEL_79:
      __debugbreak();
    }
    else
    {
      switch ( *((_WORD *)a1 + 4) )
      {
        case 0xFFFF:
        case 3:
          goto LABEL_77;
        case 0:
        case 1:
          goto LABEL_79;
        case 2:
          v2 = *(RTL_SRWLOCK **)(a1 + 593);
          std::enable_shared_from_this<UnderlayInstance>::shared_from_this((__int64)&v2[9], (_QWORD *)a1 + 2);
          tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>>((__int64)(a1 + 32));
          wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)a1 + 12, v2 + 20);
          a1[104] = 0;
          *((_WORD *)a1 + 4) = 4;
          `winrt::resume_background'::`2'::awaitable::await_suspend(v3, a1);
          return;
        case 4:
          *((_QWORD *)a1 + 14) = 0LL;
          v5 = *(_QWORD *)(a1 + 593);
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 152) + 48LL))(*(_QWORD *)(v5 + 152));
          if ( v6 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              443LL,
              (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
              (const char *)(unsigned int)v6,
              v51);
          }
          v7 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                            *(winrt::impl::implements_delegate_base ***)(a1 + 601),
                            (winrt::impl::implements_delegate_base **)a1 + 15);
          winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
            v7,
            (_QWORD *)a1 + 16);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 120));
          winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(
            *(RTL_SRWLOCK **)(v5 + 136),
            (__int64 *)a1 + 17,
            (__int64 *)a1 + 16);
          IsTransitionScreenShown = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(*(RTL_SRWLOCK **)(a1 + 601));
          v9 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenType(*(RTL_SRWLOCK **)(a1 + 601));
          if ( !IsTransitionScreenShown || (v10 = 1, v9 != 3) )
          {
            v10 = 0;
          }
          a1[144] = v10;
          if ( !IsTransitionScreenShown || (v11 = 1, v9 != 1) )
          {
            v11 = 0;
          }
          a1[584] = v11;
          a1[145] = v11;
          a1[146] = 0;
          v12 = *(RTL_SRWLOCK **)(a1 + 601);
          Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)a1 + 72, v12 + 2);
          Ptr = v12[5].Ptr;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)a1 + 72);
          winrt::clock::now((_FILETIME *)a1 + 19);
          v14 = *((_QWORD *)a1 + 19) - (_QWORD)Ptr;
          v15 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::DisconnectReason(*(RTL_SRWLOCK **)(a1 + 601));
          *((_DWORD *)a1 + 40) = v15;
          v17 = *((_QWORD *)a1 + 17);
          if ( v17 == *((_QWORD *)a1 + 14) )
          {
            if ( a1[144] && v14 < 30000000 )
            {
              *((_QWORD *)a1 + 21) = 0LL;
              *((_QWORD *)a1 + 22) = 0LL;
              *((_QWORD *)a1 + 23) = 30000000 - v14;
              *((_QWORD *)a1 + 24) = 0LL;
              *((_DWORD *)a1 + 50) = 0;
              if ( 30000000 - v14 > 0 )
              {
                *((_WORD *)a1 + 4) = 6;
                winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
                  (winrt::impl::timespan_awaiter *)(a1 + 168),
                  (__int64)a1);
                return;
              }
LABEL_40:
              winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 168));
              winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 21);
              v30 = *(_QWORD *)(*(_QWORD *)(a1 + 593) + 152LL);
              v31 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v30 + 48LL);
              if ( *((_QWORD *)a1 + 14) )
              {
                winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 14);
              }
              v32 = v31(v30, a1 + 112);
              if ( v32 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  463LL,
                  (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                  (const char *)(unsigned int)v32,
                  v51);
              }
            }
            v33 = (__int64 *)(a1 + 112);
            if ( *((_QWORD *)a1 + 14) == *((_QWORD *)a1 + 17) )
            {
              v34 = *(__int64 (__fastcall *****)(_QWORD, _QWORD, _QWORD))(a1 + 593);
              v35 = (__int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD), char *))(*v34)[9])(
                                 v34,
                                 a1 + 208);
              if ( v33 != v35 )
              {
                if ( *v33 )
                {
                  winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 14);
                }
                v36 = *v35;
                *v35 = 0LL;
                *v33 = v36;
              }
              if ( *((_QWORD *)a1 + 26) )
              {
                winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 26);
              }
              v37 = a1 + 216;
              *((_QWORD *)a1 + 27) = 0LL;
              v38 = (**v34[19])(v34[19], &GUID_53f5ca0b_158f_4124_900c_057158060b27, a1 + 216);
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  471LL,
                  (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                  (const char *)(unsigned int)v38,
                  v51);
              }
              v39 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v37 + 192LL))(*v37);
              if ( v39 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  472LL,
                  (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                  (const char *)(unsigned int)v39);
              }
              if ( *v37 )
              {
                winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 27);
              }
            }
            if ( !a1[144] && !a1[584] )
            {
              v40 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 593) + 152LL) + 104LL))(*(_QWORD *)(*(_QWORD *)(a1 + 593) + 152LL));
              v27 = retaddr;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  501LL,
                  (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                  (const char *)(unsigned int)v40,
                  v51);
              }
              v28 = *((_DWORD *)a1 + 40);
LABEL_31:
              winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::RaiseCPCProviderAppClosedTelemetryEvent(
                (__int64)v27,
                v28,
                (__int64)(a1 + 617),
                (winrt::hstring *)(a1 + 128),
                v51);
              goto LABEL_32;
            }
            v41 = (_QWORD *)std::enable_shared_from_this<UnderlayInstance>::shared_from_this(
                              *(_QWORD *)(a1 + 593) + 72LL,
                              (_QWORD *)a1 + 30);
            std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>((_QWORD *)a1 + 28, v41);
            v42 = (std::_Ref_count_base *)*((_QWORD *)a1 + 31);
            if ( v42 )
            {
              std::_Ref_count_base::_Decref(v42);
            }
            v43 = *(RTL_SRWLOCK **)(a1 + 601);
            v44 = lambda_67f0fced1d981ef80ea3a06f45134b83_::_lambda_67f0fced1d981ef80ea3a06f45134b83_(
                    (__int64)(a1 + 320),
                    (_QWORD *)a1 + 28,
                    (__int64)(a1 + 136),
                    (_QWORD *)a1 + 14,
                    (struct winrt::hstring *)(a1 + 617),
                    (struct winrt::hstring *)(a1 + 128),
                    (_DWORD *)a1 + 40,
                    a1 + 145);
            std::function_void___cdecl_void__::function_void___cdecl_void____lambda_67f0fced1d981ef80ea3a06f45134b83__0_(
              (__int64)(a1 + 256),
              v44);
            winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::SetTransitionScreenDismissedCallback(
              v43,
              (__int64)(a1 + 256));
            std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
              (__int64)(a1 + 256),
              v45);
            lambda_67f0fced1d981ef80ea3a06f45134b83_::__lambda_67f0fced1d981ef80ea3a06f45134b83_((__int64)(a1 + 320));
            v46 = (__int64 **)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
                                *(_QWORD *)(a1 + 601),
                                (winrt::impl::implements_delegate_base **)a1 + 47);
            *((_DWORD *)a1 + 96) = 7;
            v47 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
                    *(_QWORD *)(a1 + 601),
                    (_DWORD *)a1 + 97);
            winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Dismiss(
              v46,
              v47,
              (unsigned int *)a1 + 96);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 376));
            v48 = (std::_Ref_count_base *)*((_QWORD *)a1 + 29);
            if ( v48 )
            {
              std::_Ref_count_base::_Decwref(v48);
            }
          }
          else
          {
            if ( !v17 )
            {
LABEL_32:
              a1[146] = 1;
              goto LABEL_66;
            }
            if ( !v10 )
            {
              v26 = (*(__int64 (**)(void))(**(_QWORD **)(*(_QWORD *)(a1 + 593) + 152LL) + 104LL))();
              v27 = retaddr;
              if ( v26 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  567LL,
                  (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
                  (const char *)(unsigned int)v26,
                  v51);
              }
              v28 = v15;
              goto LABEL_31;
            }
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::ReportUsage(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
              1u,
              3u,
              v16);
            v18 = (_QWORD *)std::enable_shared_from_this<UnderlayInstance>::shared_from_this(
                              *(_QWORD *)(a1 + 593) + 72LL,
                              (_QWORD *)a1 + 51);
            std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>((_QWORD *)a1 + 49, v18);
            v19 = (std::_Ref_count_base *)*((_QWORD *)a1 + 52);
            if ( v19 )
            {
              std::_Ref_count_base::_Decref(v19);
            }
            v20 = *(RTL_SRWLOCK **)(a1 + 601);
            v21 = lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::_lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_(
                    (__int64)(a1 + 496),
                    (_QWORD *)a1 + 49,
                    (__int64)(a1 + 136),
                    (_QWORD *)a1 + 14,
                    (_DWORD *)a1 + 40,
                    (struct winrt::hstring *)(a1 + 128),
                    (struct winrt::hstring *)(a1 + 617));
            std::function_void___cdecl_void__::function_void___cdecl_void____lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__0_(
              (__int64)(a1 + 432),
              v21);
            winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::SetTransitionScreenDismissedCallback(
              v20,
              (__int64)(a1 + 432));
            std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
              (__int64)(a1 + 432),
              v22);
            lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::__lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_((__int64)(a1 + 496));
            v23 = (std::_Ref_count_base *)*((_QWORD *)a1 + 50);
            if ( v23 )
            {
              std::_Ref_count_base::_Decwref(v23);
            }
            v24 = (__int64 **)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
                                *(_QWORD *)(a1 + 601),
                                (winrt::impl::implements_delegate_base **)a1 + 69);
            *((_DWORD *)a1 + 140) = 8;
            v25 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
                    *(_QWORD *)(a1 + 601),
                    (_DWORD *)a1 + 141);
            winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Dismiss(
              v24,
              v25,
              (unsigned int *)a1 + 140);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 552));
          }
LABEL_66:
          winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Remove(
            *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 593) + 136LL),
            (const struct winrt::hstring *)(a1 + 128));
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
            1u,
            3u,
            v49);
          if ( !LockSetForegroundWindow(2u) )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              580LL,
              (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
              (const char *)0x80070005LL);
          }
          if ( a1[146] && tip2::details::shared_data<1,0,0>::is_running(*((_QWORD *)a1 + 11) + 8LL) )
          {
            tip2::test_data_control<tip2::details::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>>::test_data_control<tip2::details::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>>(
              (__int64 *)a1 + 71,
              (__int64 *)a1 + 11);
            *(_BYTE *)(*((_QWORD *)a1 + 71) + 305LL) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>((volatile signed __int32 **)a1 + 71);
            tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1 + 11) + 8LL);
          }
          if ( *((_QWORD *)a1 + 17) )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 17);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 16);
          if ( *((_QWORD *)a1 + 14) )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 14);
          }
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)a1 + 12);
          tip2::test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>((__int64)(a1 + 32));
          v50 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
          if ( v50 )
          {
            std::_Ref_count_base::_Decref(v50);
          }
LABEL_77:
          winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection_::_47_::_parameters_::__parameters_((__int64)(a1 + 593));
          if ( *((_WORD *)a1 + 5) )
          {
            operator delete(a1, (const struct std::nothrow_t *)0x280);
          }
          break;
        case 5:
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)a1 + 12);
          tip2::test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>((__int64)(a1 + 32));
          v4 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
          if ( v4 )
          {
            std::_Ref_count_base::_Decref(v4);
          }
          goto LABEL_77;
        case 6:
          goto LABEL_40;
        case 7:
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 21);
          if ( *((_QWORD *)a1 + 17) )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 17);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 16);
          if ( *((_QWORD *)a1 + 14) )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 14);
          }
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)a1 + 12);
          tip2::test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DeactivateRemoteDesktopTipTest,_tip_DeactivateRemoteDesktopTipTest>>((__int64)(a1 + 32));
          v29 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
          if ( v29 )
          {
            std::_Ref_count_base::_Decref(v29);
          }
          goto LABEL_77;
      }
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
