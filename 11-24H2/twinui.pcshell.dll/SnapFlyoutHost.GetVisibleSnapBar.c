/*
 * XREFs of ?GetVisibleSnapBar@SnapFlyoutHost@@AEAA?AUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@XZ
 * Callers:
 *     ?ShowSnapBarOnMonitor@SnapFlyoutHost@@AEAAXUPoint@Foundation@Windows@winrt@@@Z
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SnapBarCleanupCrash@@@details@wil@@QEAA_NXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?IsShutdown@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsVisible@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall SnapFlyoutHost::GetVisibleSnapBar(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 v5; // rax
  __int64 *v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)(a1 + 176);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 176));
  v9 = v4;
  v5 = **(_QWORD **)(a1 + 144);
  v8 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = (__int64 *)(v5 + 40);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SnapBarCleanupCrash>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SnapBarCleanupCrash>::GetImpl'::`2'::impl) )
    {
      if ( winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::IsVisible(v6)
        && !winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::IsShutdown(v6) )
      {
LABEL_6:
        *a2 = (winrt::impl::implements_delegate_base *)*v6;
        winrt::Windows::Foundation::IUnknown::add_ref(a2);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
        return a2;
      }
    }
    else if ( winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::IsVisible(v6) )
    {
      goto LABEL_6;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>>,std::_Iterator_base0>::operator++(&v8);
    v5 = v8;
  }
  *a2 = 0LL;
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return a2;
}
