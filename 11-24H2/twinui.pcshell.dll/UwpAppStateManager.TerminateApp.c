/*
 * XREFs of ?TerminateApp@UwpAppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@PEBGU?$less@X@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@@std@@@std@@@std@@@1@AEBQEBG@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?CloseWinRTApplicationView@@YAXPEAUIWinRTApplicationView@@@Z
 *     ?GetActiveViews@UwpAppPackageInfo@@QEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?GetPresentViews@UwpAppEngagementPackageInfo@@QEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=4
void __fastcall UwpAppStateManager::TerminateApp(__int64 a1, char *a2)
{
  _QWORD *PresentViews; // rax
  _QWORD *ActiveViews; // rax
  struct IWinRTApplicationView **i; // rbx
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-38h]
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  _BYTE v10[24]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+10h] BYREF
  char *v12; // [rsp+78h] [rbp+18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+88h] [rbp+28h] BYREF

  v12 = a2;
  v8 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, (RTL_SRWLOCK *)(a1 + 56));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppEngagementPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppEngagementPackageInfo>>>,0>>::find<unsigned short const *,std::less<void>,0>(
      (__int64 *)(a1 + 80),
      &v11,
      &v12);
    if ( v11 == *(_QWORD *)(a1 + 80) )
    {
      goto LABEL_8;
    }
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v6, (_QWORD *)(v11 + 64));
    PresentViews = (_QWORD *)UwpAppEngagementPackageInfo::GetPresentViews(v6, (__int64)v10);
    std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::operator=(&v8, PresentViews);
    std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Tidy((__int64)v10);
  }
  else
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppEngagementPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppEngagementPackageInfo>>>,0>>::find<unsigned short const *,std::less<void>,0>(
      (__int64 *)(a1 + 64),
      &v11,
      &v12);
    if ( v11 == *(_QWORD *)(a1 + 64) )
    {
      goto LABEL_8;
    }
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v6, (_QWORD *)(v11 + 64));
    ActiveViews = (_QWORD *)UwpAppPackageInfo::GetActiveViews(v6, (__int64)v10);
    std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::operator=(&v8, ActiveViews);
    std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Tidy((__int64)v10);
  }
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
LABEL_8:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  for ( i = (struct IWinRTApplicationView **)v8; i != *((struct IWinRTApplicationView ***)&v8 + 1); ++i )
  {
    CloseWinRTApplicationView(*i);
  }
  std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Tidy((__int64)&v8);
}
