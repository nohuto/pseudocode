/*
 * XREFs of ?GetVisibleSnapBar@SnapFlyoutHost@@AEAA?AUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@XZ
 * Callers:
 *     ?ShowSnapBarOnMonitor@SnapFlyoutHost@@AEAAXUPoint@Foundation@Windows@winrt@@@Z
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall SnapFlyoutHost::GetVisibleSnapBar(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  signed int v6; // eax
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h]
  char v14; // [rsp+70h] [rbp+20h] BYREF
  signed int v15; // [rsp+80h] [rbp+30h] BYREF
  signed int v16; // [rsp+88h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, (RTL_SRWLOCK *)(a1 + 176));
  v4 = **(_QWORD **)(a1 + 144);
  v10 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v14 = 0;
    v5 = *(_QWORD *)(v4 + 40);
    v12 = 0;
    v13 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 88LL))(v5, &v14);
    winrt::check_hresult(&v15, v6, &v12);
    if ( v14 )
    {
      v14 = 0;
      v7 = *(_QWORD *)(v4 + 40);
      v12 = 0;
      v13 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 96LL))(v7, &v14);
      winrt::check_hresult(&v16, v8, &v12);
      if ( !v14 )
      {
        *a2 = *(winrt::impl::implements_delegate_base **)(v4 + 40);
        winrt::Windows::Foundation::IUnknown::add_ref(a2);
        goto LABEL_8;
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>>,std::_Iterator_base0>::operator++(&v10);
    v4 = v10;
  }
  *a2 = 0LL;
LABEL_8:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
  return a2;
}
