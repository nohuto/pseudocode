/*
 * XREFs of ?OnFlyoutInstanceShown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SnapFlyout_InstanceShown@IAEA_N@SnapFlyoutTelemetry@@SAX$$QEAIAEA_N@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?HitTestControl@WindowDragInputProvider@@QEAAXUPoint@Foundation@Windows@winrt@@@Z
 *     ?Id@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterForCustomDockTargetMessages@WindowDragInputProvider@@AEAAXXZ
 *     ?SetActiveControl@WindowDragInputProvider@@QEAAXUIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 *     ?SnapControlType@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartWindowDrag@WindowDragInputProviderTelemetry@@SAXXZ
 *     ?TryGetFlyoutInstance@SnapFlyoutHost@@AEAA?AV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@AEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapFlyoutHost::OnFlyoutInstanceShown(
        SnapFlyoutHost *this,
        const struct winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance *a2,
        char a3)
{
  const char *v6; // r9
  __m128 v7; // xmm2
  WindowDragInputProvider *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  void (__fastcall ***v12)(_QWORD, __int64 *, volatile signed __int32 **); // rcx
  const char *v13; // r9
  __int64 *v14; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  volatile signed __int32 *v17; // [rsp+50h] [rbp+20h] BYREF
  char v18; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v19; // [rsp+68h] [rbp+38h] BYREF

  v18 = a3;
  LODWORD(v17) = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Id((__int64 *)a2);
  SnapFlyoutTelemetry::SnapFlyout_InstanceShown<unsigned int,bool &>((int *)&v17, &v18);
  wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)this + 22);
  SnapFlyoutHost::TryGetFlyoutInstance((__int64)this, &v14, (__int64 *)a2);
  if ( !v14 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      875LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      v6);
  }
  if ( a3 )
  {
    if ( *((_DWORD *)this + 12) == (unsigned int)winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Id((__int64 *)a2) )
    {
      if ( (unsigned int)winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::SnapControlType((__int64 *)a2) == 2 )
      {
        v7 = (__m128)*((unsigned int *)this + 34);
        if ( v7.m128_f32[0] != 0.0 || *((float *)this + 35) != 0.0 )
        {
          WindowDragInputProvider::HitTestControl(
            *((__int64 **)this + 14),
            _mm_unpacklo_ps(v7, (__m128)*((unsigned int *)this + 35)).m128_i64[0]);
        }
        v8 = (WindowDragInputProvider *)*((_QWORD *)this + 14);
        WindowDragInputProviderTelemetry::StartWindowDrag();
        WindowDragInputProvider::RegisterForCustomDockTargetMessages(v8, v9, v10);
        v11 = *((_QWORD *)this + 14);
        v12 = *(void (__fastcall ****)(_QWORD, __int64 *, volatile signed __int32 **))a2;
        v17 = 0LL;
        if ( v12 )
        {
          (**v12)(v12, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>, &v17);
        }
        WindowDragInputProvider::SetActiveControl(v11, (winrt::Windows::Foundation::IUnknown *)&v17);
      }
      if ( !tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool(v14) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          900LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
          v13);
      }
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                    (volatile signed __int32 **)v14,
                    &v17)
      + 273) = 1;
    }
    else
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                    (volatile signed __int32 **)v14,
                    &v17)
      + 274) = 1;
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(&v17);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)v14);
  }
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
}
