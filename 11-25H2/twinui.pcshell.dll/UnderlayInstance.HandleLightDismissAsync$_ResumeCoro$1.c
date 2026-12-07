/*
 * XREFs of UnderlayInstance::HandleLightDismissAsync$_ResumeCoro$1
 * Callers:
 *     UnderlayInstance::HandleLightDismissAsync$_InitCoro$2
 * Callees:
 *     ??$?R$$V@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXXZ
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$Start@_N@DismissActivity@GamingUnderlayHostTelemetryProvider@@SA?AV01@$$QEA_N@Z
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@0@XZ
 *     ??0ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@AEBV012@@Z
 *     ??0task_canceled@Concurrency@@QEAA@XZ
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 *     ??1ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 *     ?await_suspend@?$_Ppltask_awaiter@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?CompleteOperation@UnderlayInstance@@AEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?IgnoreCurrentThread@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?TryAcquireShutdownLockAfterInitAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@PEB_W@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall UnderlayInstance::HandleLightDismissAsync__ResumeCoro_1(char *a1)
{
  __int64 *inited; // rax
  __int64 v3; // rcx
  Concurrency::details::_ExceptionHolder ***v4; // rbx
  wil::ActivityThreadWatcher *v5; // rax
  __int64 v6; // rbx
  char v7; // al
  _BYTE pExceptionObject[24]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+70h] [rbp-A8h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_33;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl);
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
          *(_QWORD *)(a1 + 721),
          (_QWORD *)a1 + 2);
        tip2::start<tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>>((volatile signed __int32 **)a1 + 4);
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::operator->(
                      (volatile signed __int32 **)a1 + 4,
                      (volatile signed __int32 **)a1 + 5)
        + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>((volatile signed __int32 **)a1 + 5);
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::operator->(
                      (volatile signed __int32 **)a1 + 4,
                      (volatile signed __int32 **)a1 + 6)
        + 280) = 0;
        tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>((volatile signed __int32 **)a1 + 6);
        a1[56] = 0;
        GamingUnderlayHostTelemetryProvider::DismissActivity::Start<bool>(
          (GamingUnderlayHostTelemetryProvider::DismissActivity *)(a1 + 64),
          a1 + 56);
        a1[480] = 0;
        *((_DWORD *)a1 + 124) = 0;
        *((_QWORD *)a1 + 63) = a1 + 32;
        *((_QWORD *)a1 + 64) = a1 + 496;
        *((_QWORD *)a1 + 65) = a1 + 64;
        a1[528] = 1;
        wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)(a1 + 64));
        a1[536] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(4LL, a1);
        return;
      case 4:
        inited = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::TryAcquireShutdownLockAfterInitAsync(
                   *(_QWORD *)(a1 + 721),
                   (__int64 *)a1 + 68,
                   (__int64)L"UnderlayInstance::HandleLightDismissAsync");
        *((_QWORD *)a1 + 70) = inited;
        v3 = *inited;
        if ( !*inited )
        {
          Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
        }
        if ( *(_DWORD *)(v3 + 8) == 3 || *(_DWORD *)(v3 + 8) == 4 )
        {
          goto LABEL_17;
        }
        *((_WORD *)a1 + 4) = 6;
        Concurrency::_Ppltask_awaiter<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::await_suspend(
          (__int64 **)a1 + 70,
          (__int64)a1);
        return;
      case 5:
        a1[528] = 0;
        lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()((__int64)(a1 + 504));
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
        GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)a1 + 8);
        wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)a1 + 4);
        if ( *((_QWORD *)a1 + 3) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 3));
        }
        goto LABEL_33;
      case 6:
LABEL_17:
        v4 = (Concurrency::details::_ExceptionHolder ***)*((_QWORD *)a1 + 70);
        if ( !*v4 )
        {
          Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
        }
        if ( (unsigned int)Concurrency::details::_Task_impl_base::_Wait(*v4) == 2 )
        {
          Concurrency::task_canceled::task_canceled((Concurrency::task_canceled *)pExceptionObject);
          throw (Concurrency::task_canceled *)pExceptionObject;
        }
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::ShutdownLockScopeRelease(
          (__int64)(a1 + 568),
          *v4 + 34);
        if ( *((_QWORD *)a1 + 69) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 69));
        }
        v5 = wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
               (struct wil::details::IFailureCallback *)(a1 + 64),
               (wil::ActivityThreadWatcher *)(a1 + 600));
        std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
          (wil::ActivityThreadWatcher *)(a1 + 400),
          (__int64)v5);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a1 + 600));
        if ( a1[592] )
        {
          v6 = *(_QWORD *)(a1 + 721);
          v7 = *(_BYTE *)(v6 + 312);
          *(_BYTE *)(v6 + 312) = 1;
          if ( v7 )
          {
            *((_DWORD *)a1 + 124) = -2147023673;
            xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease((__int64)(a1 + 568));
            a1[528] = 0;
            lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()((__int64)(a1 + 504));
            std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
            GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)a1 + 8);
            wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)a1 + 4);
            if ( *((_QWORD *)a1 + 3) )
            {
              std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 3));
            }
          }
          else
          {
            *((_QWORD *)a1 + 85) = v6;
            a1[688] = 1;
            *((_DWORD *)a1 + 174) = 1;
            winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
              (__int64 *)(v6 + 264),
              (unsigned int *)a1 + 174);
            winrt::event<winrt::delegate<>>::operator()<>((RTL_SRWLOCK *)(v6 + 224));
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::operator->(
                          (volatile signed __int32 **)a1 + 4,
                          (volatile signed __int32 **)a1 + 88)
            + 273) = 1;
            tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>>((volatile signed __int32 **)a1 + 88);
            v10 = v6;
            UnderlayInstance::CompleteOperation((UnderlayInstance *)v6);
            xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease((__int64)(a1 + 568));
            a1[528] = 0;
            lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()((__int64)(a1 + 504));
            std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
            GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)a1 + 8);
            wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)a1 + 4);
            if ( *((_QWORD *)a1 + 3) )
            {
              std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 3));
            }
          }
        }
        else
        {
          *((_DWORD *)a1 + 124) = -2147023673;
          xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease((__int64)(a1 + 568));
          a1[528] = 0;
          lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()((__int64)(a1 + 504));
          std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
          GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)a1 + 8);
          wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)a1 + 4);
          if ( *((_QWORD *)a1 + 3) )
          {
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 3));
          }
        }
        goto LABEL_33;
      case 7:
        if ( *((_QWORD *)a1 + 69) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 69));
        }
        a1[528] = 0;
        lambda_d24e2f10647ed4fd012d1d6e487fe468_::operator()((__int64)(a1 + 504));
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)(a1 + 400));
        GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity((volatile signed __int32 **)a1 + 8);
        wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>,wil::err_returncode_policy>((volatile signed __int32 **)a1 + 4);
        if ( *((_QWORD *)a1 + 3) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 3));
        }
LABEL_33:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x2E0);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
