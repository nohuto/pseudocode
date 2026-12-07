/*
 * XREFs of ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_back_internal@AEBI@?$deque@IV?$allocator@I@std@@@std@@AEAAXAEBI@Z
 *     ??$FallbackTriggerConditionMet@W4InvokeType@@@DiscoverablityManagerTelemetry@@SAX$$QEAW4InvokeType@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?FocusChangedConditionMet@DiscoverablityManagerTelemetry@@SAXXZ
 *     ?InitializeDeviceLoading@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?LaunchActionCenterNotification@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 *     ?Release@?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::OnApplicationViewChanged(
        __int64 a1,
        __int64 a2,
        int a3)
{
  double v3; // xmm0_8
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v6; // rcx
  volatile signed __int32 *v7; // rbx
  _BYTE *v8; // r15
  LPVOID v9; // r14
  LPVOID v10; // rcx
  LPVOID v11; // rsi
  bool v12; // zf
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // esi
  volatile signed __int32 *v17[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v18[8]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v19[48]; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>>((struct wil::details::IFailureCallback *)v18);
  if ( !winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported(v6) )
  {
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)pv + 8) )
    {
      v7 = (volatile signed __int32 *)pv;
      v17[0] = (volatile signed __int32 *)pv;
      v8 = pv;
      v9 = pv;
      v10 = pv;
      v11 = pv;
      if ( pv )
      {
        _InterlockedAdd((volatile signed __int32 *)pv + 82, 1u);
        v7 = v17[0];
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)v10 + 8);
      v8[277] = 1;
      if ( v11 )
      {
        tip2::details::shared_data<1,0,0>::end_update((__int64)v9 + 8);
        wil::com_ptr_t<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>,wil::err_returncode_policy>::reset(v17);
        v7 = v17[0];
      }
      if ( v7 )
      {
        tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>::Release(v7);
      }
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)pv + 8);
    }
    goto LABEL_19;
  }
  if ( a3 != 7 )
  {
    goto LABEL_29;
  }
  LODWORD(v17[0]) = (int)_Xtime_get_ticks() / 10000000;
  std::deque<unsigned int>::_Emplace_back_internal<unsigned int const &>(a1 + 456, (unsigned int *)v17);
  if ( *(_QWORD *)(a1 + 488) < 0xAuLL
    || ((_o__difftime64(
           LODWORD(v17[0]),
           *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 464)
                                       + 8 * ((*(_QWORD *)(a1 + 480) >> 2) & (*(_QWORD *)(a1 + 472) - 1LL)))
                           + 4 * (*(_QWORD *)(a1 + 480) & 3LL))),
         v12 = *(_QWORD *)(a1 + 488) == 1LL,
         --*(_QWORD *)(a1 + 488),
         !v12)
      ? ++*(_QWORD *)(a1 + 480)
      : (*(_QWORD *)(a1 + 480) = 0LL),
        v3 > 300.0) )
  {
    if ( !*(_BYTE *)(a1 + 520) )
    {
      goto LABEL_29;
    }
  }
  v17[0] = 0LL;
  if ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 440), v17) )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(
      (__int64 *)v17,
      (__int64 *)&pv);
    *((_DWORD *)v17[0] + 80) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(v17);
    v14 = winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::LaunchActionCenterNotification((winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *)a1);
    v16 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        216LL,
        (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_30:
      tip2::test_watcher<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>((__int64)v18);
      return v16;
    }
    if ( *(_BYTE *)(a1 + 520) )
    {
      LODWORD(v17[0]) = 1;
      DiscoverablityManagerTelemetry::FallbackTriggerConditionMet<enum InvokeType>((int *)v17);
    }
    else
    {
      DiscoverablityManagerTelemetry::FocusChangedConditionMet(v15);
    }
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)pv + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(
        (__int64 *)v17,
        (__int64 *)&pv);
      *((_BYTE *)v17[0] + 278) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>>(v17);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)pv + 8);
    }
LABEL_29:
    v16 = 0;
    goto LABEL_30;
  }
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeDeviceLoading((winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *)a1);
LABEL_19:
  if ( pv )
  {
    tip2::details::merged_data<_tip_DiscoverabilityManagerTipTest,_tip_DiscoverabilityManagerTipTest>::Release((volatile signed __int32 *)pv);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v19);
  return 0LL;
}
