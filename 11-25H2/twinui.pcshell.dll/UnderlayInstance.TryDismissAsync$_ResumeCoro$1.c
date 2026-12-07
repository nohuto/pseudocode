/*
 * XREFs of UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 * Callers:
 *     UnderlayInstance::TryDismissAsync$_InitCoro$2
 * Callees:
 *     ??$?R$$V@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXXZ
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUPinManager@implementation@Shell@Internal@34@Uhstring@4@U94@USecondaryTile@StartScreen@UI@34@PEFBU_ITEMIDLIST@@_N_NW4PINNEDLISTMODIFYCALLER@@VPinManagerRequestPinItem@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUPinManager@implementation@Shell@Internal@34@Uhstring@4@U94@USecondaryTile@StartScreen@UI@34@PEFBU_ITEMIDLIST@@_N_NW4PINNEDLISTMODIFYCALLER@@VPinManagerRequestPinItem@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@experimental@std@@@experimental@std@@@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$Start@_N@DismissActivity@GamingUnderlayHostTelemetryProvider@@SA?AV01@$$QEA_N@Z
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@0@XZ
 *     ??0DismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z
 *     ??0ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@AEBV012@@Z
 *     ??0task_canceled@Concurrency@@QEAA@XZ
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAAAEAV012@$$QEAV012@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@?$_Ppltask_awaiter@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteOperation@UnderlayInstance@@AEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?get@?$weak_ref@ULightDismissWatcher@@@winrt@@QEBA@XZ
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?IgnoreCurrentThread@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?IsDismissPending@LightDismissWatcher@@QEBA_NXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?reset@?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAAXXZ
 *     ?SignalIfReady@LightDismissWatcher@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatchingLightDismisses@UnderlayInstance@@AEAAXXZ
 *     ?TryAcquireShutdownLockAfterInitAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@PEB_W@Z
 *     ?TryDismissAsync@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUDismissShellViewOptions@Shell@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?XamlContent@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow@UIXamlExplorerHostChildWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()
 */

// Hidden C++ exception states: #wind=12 #try_helpers=3
void __fastcall UnderlayInstance::TryDismissAsync__ResumeCoro_1(__int64 a1)
{
  const struct winrt::impl::slim_source_location *v2; // rax
  wil::ActivityThreadWatcher *v3; // rax
  __int64 *inited; // rax
  const struct winrt::impl::slim_source_location *v5; // rax
  __int64 v6; // rcx
  Concurrency::details::_ExceptionHolder ***v7; // rbx
  wil::ActivityThreadWatcher *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r15
  char v11; // al
  RTL_SRWLOCK **v12; // rdi
  RTL_SRWLOCK **v13; // rdi
  __int64 v14; // rdi
  _QWORD *v15; // rax
  const struct winrt::impl::slim_source_location *v16; // rax
  char v17; // di
  wil::ActivityThreadWatcher *v18; // rax
  __int64 v19; // rbx
  const char *v20; // [rsp+28h] [rbp-170h]
  _BYTE pExceptionObject[24]; // [rsp+88h] [rbp-110h] BYREF
  _BYTE v22[24]; // [rsp+A0h] [rbp-F8h] BYREF
  _BYTE v23[24]; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE v24[48]; // [rsp+D0h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_67;
    case 2:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
        *(_QWORD *)(a1 + 1201),
        (_QWORD *)(a1 + 16));
      tip2::start<tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>>((volatile signed __int32 **)(a1 + 32));
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::operator->(
                    (volatile signed __int32 **)(a1 + 32),
                    (volatile signed __int32 **)(a1 + 40))
      + 280) = 1;
      tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>((volatile signed __int32 **)(a1 + 40));
      *(_BYTE *)(a1 + 48) = 1;
      GamingUnderlayHostTelemetryProvider::DismissActivity::Start<bool>(
        (GamingUnderlayHostTelemetryProvider::DismissActivity *)(a1 + 64),
        (char *)(a1 + 48));
      *(_BYTE *)(a1 + 480) = 0;
      *(_DWORD *)(a1 + 496) = 0;
      *(_QWORD *)(a1 + 504) = a1 + 32;
      *(_QWORD *)(a1 + 512) = a1 + 496;
      *(_QWORD *)(a1 + 520) = a1 + 64;
      *(_BYTE *)(a1 + 528) = 1;
      wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1 + 64);
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::reset((wil::ActivityThreadWatcher *)(a1 + 400));
      *(_BYTE *)(a1 + 536) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v2 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 1096);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v2);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_WORD *)(a1 + 8) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(4LL, (void *)a1);
      return;
    case 4:
      v3 = wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
             (struct wil::details::IFailureCallback *)(a1 + 64),
             (wil::ActivityThreadWatcher *)(a1 + 544));
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)(a1 + 400),
        (__int64)v3);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a1 + 544));
      *(_QWORD *)(a1 + 624) = 0LL;
      *(_QWORD *)(a1 + 632) = 0LL;
      *(_QWORD *)(a1 + 640) = 0LL;
      *(_BYTE *)(a1 + 648) = 0;
      wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1 + 64);
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::reset((wil::ActivityThreadWatcher *)(a1 + 400));
      inited = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::TryAcquireShutdownLockAfterInitAsync(
                 *(_QWORD *)(a1 + 1201),
                 (__int64 *)(a1 + 656),
                 (__int64)L"UnderlayInstance::TryDismissAsync");
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 1120);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v22, v5);
        throw (winrt::hresult_canceled *)v22;
      }
      *(_QWORD *)(a1 + 672) = inited;
      v6 = *inited;
      if ( !*inited )
      {
        Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
      }
      if ( *(_DWORD *)(v6 + 8) == 3 || *(_DWORD *)(v6 + 8) == 4 )
      {
        goto LABEL_20;
      }
      *(_WORD *)(a1 + 8) = 6;
      Concurrency::_Ppltask_awaiter<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::await_suspend(
        (__int64 **)(a1 + 672),
        a1);
      return;
    case 5:
      *(_BYTE *)(a1 + 528) = 0;
      lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()(a1 + 504);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
      GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)(a1 + 64));
      wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 32));
      if ( *(_QWORD *)(a1 + 24) )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
      }
      goto LABEL_67;
    case 6:
LABEL_20:
      v7 = *(Concurrency::details::_ExceptionHolder ****)(a1 + 672);
      if ( !*v7 )
      {
        Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
      }
      if ( (unsigned int)Concurrency::details::_Task_impl_base::_Wait(*v7) == 2 )
      {
        Concurrency::task_canceled::task_canceled((Concurrency::task_canceled *)v23);
        throw (Concurrency::task_canceled *)v23;
      }
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::ShutdownLockScopeRelease(
        a1 + 680,
        *v7 + 34);
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::operator=(
        a1 + 624,
        a1 + 680);
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 680);
      if ( *(_QWORD *)(a1 + 664) )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 664));
      }
      v8 = wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
             (struct wil::details::IFailureCallback *)(a1 + 64),
             (wil::ActivityThreadWatcher *)(a1 + 712));
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)(a1 + 400),
        (__int64)v8);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a1 + 712));
      if ( !*(_BYTE *)(a1 + 648) )
      {
        *(_DWORD *)(a1 + 496) = -2147023673;
        *(_BYTE *)(a1 - 8) = 0;
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 624);
        *(_BYTE *)(a1 + 528) = 0;
        lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()(a1 + 504);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
        GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)(a1 + 64));
        wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 32));
        if ( *(_QWORD *)(a1 + 24) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
        }
        goto LABEL_66;
      }
      v10 = *(_QWORD *)(a1 + 1201);
      v11 = *(_BYTE *)(v10 + 312);
      *(_BYTE *)(v10 + 312) = 1;
      if ( v11 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl) )
        {
          if ( *(_QWORD *)(a1 + 1209) )
          {
            v12 = (RTL_SRWLOCK **)(a1 + 872);
            winrt::weak_ref<LightDismissWatcher>::get((__int64 *)(a1 + 1209), (struct IUnknown *)(a1 + 872));
            if ( *(_QWORD *)(a1 + 872) )
            {
              wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 1152), *v12 + 11);
              BYTE4((*v12)[12].Ptr) = 0;
              CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 1152));
              if ( !*(_BYTE *)(v10 + 312) )
              {
                LightDismissWatcher::SignalIfReady(*v12);
              }
              winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)(a1 + 872));
            }
          }
        }
        *(_DWORD *)(a1 + 496) = -2147023673;
        *(_BYTE *)(a1 - 8) = 0;
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 624);
        *(_BYTE *)(a1 + 528) = 0;
        lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()(a1 + 504);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
        GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)(a1 + 64));
        wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 32));
        if ( *(_QWORD *)(a1 + 24) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
        }
        goto LABEL_66;
      }
      *(_QWORD *)(a1 + 880) = v10;
      *(_BYTE *)(a1 + 888) = 1;
      winrt::WindowsUdk::UI::Shell::DismissShellViewOptions::DismissShellViewOptions((winrt::WindowsUdk::UI::Shell::DismissShellViewOptions *)(a1 + 896));
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl) )
      {
        goto LABEL_53;
      }
      if ( !*(_QWORD *)(a1 + 1209) )
      {
        goto LABEL_51;
      }
      v13 = (RTL_SRWLOCK **)(a1 + 904);
      winrt::weak_ref<LightDismissWatcher>::get((__int64 *)(a1 + 1209), (struct IUnknown *)(a1 + 904));
      if ( *(_QWORD *)(a1 + 904) && *v13 == *(RTL_SRWLOCK **)(v10 + 320) && LightDismissWatcher::IsDismissPending(*v13) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 912), L"UnderlayLightDismiss");
        winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::XamlContent(
          (__int64 *)(a1 + 896),
          (__int64 *)(a1 + 912));
        winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)(a1 + 904));
LABEL_51:
        v14 = *(_QWORD *)(v10 + 320);
        if ( v14 )
        {
          wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 1160), (RTL_SRWLOCK *)(v14 + 88));
          *(_WORD *)(v14 + 98) = 1;
          *(_BYTE *)(v14 + 100) = 0;
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 1160));
        }
LABEL_53:
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::operator->(
                      (volatile signed __int32 **)(a1 + 32),
                      (volatile signed __int32 **)(a1 + 944))
        + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>((volatile signed __int32 **)(a1 + 944));
        wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1 + 64);
        std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::reset((wil::ActivityThreadWatcher *)(a1 + 400));
        v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::TryDismissAsync(
                (__int64 **)(v10 + 264),
                (_QWORD *)(a1 + 952),
                (__int64 *)(a1 + 896));
        if ( *(_DWORD *)(a1 - 16) == 2 )
        {
          v16 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 1168);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v24, v16);
          throw (winrt::hresult_canceled *)v24;
        }
        *(_QWORD *)(a1 + 960) = 0LL;
        *(_QWORD *)(a1 + 968) = v15;
        *(_QWORD *)(a1 + 976) = 0LL;
        *(_BYTE *)(a1 + 984) = 1;
        *(_WORD *)(a1 + 8) = 8;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::Shell::implementation::PinManager *,winrt::hstring,winrt::hstring,winrt::Windows::UI::StartScreen::SecondaryTile,_ITEMIDLIST const __unaligned *,bool,bool,enum PINNEDLISTMODIFYCALLER,PinManagerTelemetry::PinManagerRequestPinItem,tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>,tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>>::promise_type>(
               a1 + 960,
               (void *)a1) )
        {
          return;
        }
LABEL_60:
        v17 = winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume(a1 + 960);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 960));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 952));
        v18 = wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
                (struct wil::details::IFailureCallback *)(a1 + 64),
                (wil::ActivityThreadWatcher *)(a1 + 992));
        std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
          (wil::ActivityThreadWatcher *)(a1 + 400),
          (__int64)v18);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a1 + 992));
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::operator->(
                      (volatile signed __int32 **)(a1 + 32),
                      (volatile signed __int32 **)(a1 + 1072))
        + 273) = v17;
        tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>((volatile signed __int32 **)(a1 + 1072));
        if ( !v17 )
        {
          *(_DWORD *)(a1 + 496) = -2147467259;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            416LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\underlayinstance.cpp",
            (const char *)0x80004005LL,
            (unsigned __int64)"Underlay dismiss failed",
            v20);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl) )
        {
          UnderlayInstance::StopWatchingLightDismisses(*(UnderlayInstance **)(a1 + 1201));
        }
        v19 = *(_QWORD *)(a1 + 1201);
        *(_DWORD *)(a1 + 1080) = 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
          (__int64 *)(v19 + 264),
          (unsigned int *)(a1 + 1080));
        winrt::event<winrt::delegate<>>::operator()<>((RTL_SRWLOCK *)(v19 + 224));
        *(_BYTE *)(a1 - 8) = v17;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 896));
        UnderlayInstance::CompleteOperation(*(UnderlayInstance **)(a1 + 880));
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 624);
        *(_BYTE *)(a1 + 528) = 0;
        lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()(a1 + 504);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
        GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)(a1 + 64));
        wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 32));
        if ( *(_QWORD *)(a1 + 24) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
        }
      }
      else
      {
        *(_DWORD *)(a1 + 496) = -2147023673;
        *(_BYTE *)(a1 - 8) = 0;
        if ( *v13 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)(a1 + 904));
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 896));
        UnderlayInstance::CompleteOperation((UnderlayInstance *)v10);
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 624);
        *(_BYTE *)(a1 + 528) = 0;
        lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()(a1 + 504);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
        GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)(a1 + 64));
        wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 32));
        if ( *(_QWORD *)(a1 + 24) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
        }
      }
LABEL_66:
      *(_QWORD *)(a1 + 1088) = a1 - 112;
      *(_WORD *)(a1 + 8) = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,UnderlayInstance *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 1088),
              v9) )
      {
LABEL_67:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
        if ( *(_QWORD *)(a1 + 1209) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 1209));
        }
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x540);
        }
      }
      return;
    case 7:
      if ( *(_QWORD *)(a1 + 664) )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 664));
      }
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 624);
      *(_BYTE *)(a1 + 528) = 0;
      lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()(a1 + 504);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
      GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)(a1 + 64));
      wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 32));
      if ( *(_QWORD *)(a1 + 24) )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
      }
      goto LABEL_67;
    case 8:
      goto LABEL_60;
    case 9:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 960));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 952));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 896));
      UnderlayInstance::CompleteOperation(*(UnderlayInstance **)(a1 + 880));
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 624);
      *(_BYTE *)(a1 + 528) = 0;
      lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()(a1 + 504);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
      GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)(a1 + 64));
      wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 32));
      if ( *(_QWORD *)(a1 + 24) )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
      }
      goto LABEL_67;
    default:
      __debugbreak();
      return;
  }
}
