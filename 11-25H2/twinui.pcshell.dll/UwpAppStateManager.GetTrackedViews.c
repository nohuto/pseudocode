/*
 * XREFs of ?GetTrackedViews@UwpAppStateManager@@AEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@PEBG_N@Z
 * Callers:
 *     ?HasRegisteredView@UwpAppStateManager@@AEAA_NPEBG_N@Z
 *     ?RemoveStaleViews@UwpAppStateManager@@AEAAXPEBGPEAUIAppStateChangeNotification@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??$find@PEBGU?$less@X@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppEngagementPackageInfo@@@2@@std@@@std@@@std@@@1@AEBQEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?GetActiveViews@UwpAppPackageInfo@@QEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?GetViews@UwpAppEngagementPackageInfo@@QEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@_N@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall UwpAppStateManager::GetTrackedViews(__int64 a1, _QWORD *a2, char *a3, char a4)
{
  _QWORD v8[2]; // [rsp+28h] [rbp-10h] BYREF
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  char *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, (RTL_SRWLOCK *)(a1 + 56));
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppEngagementPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppEngagementPackageInfo>>>,0>>::find<unsigned short const *,std::less<void>,0>(
      (__int64 *)(a1 + 96),
      v8,
      &v10);
    if ( v8[0] != *(_QWORD *)(a1 + 96) )
    {
      UwpAppPackageInfo::GetActiveViews(*(_QWORD *)(v8[0] + 64LL), (__int64)a2);
      goto LABEL_7;
    }
LABEL_6:
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    goto LABEL_7;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppEngagementPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppEngagementPackageInfo>>>,0>>::find<unsigned short const *,std::less<void>,0>(
    (__int64 *)(a1 + 112),
    v8,
    &v10);
  if ( v8[0] == *(_QWORD *)(a1 + 112) )
  {
    goto LABEL_6;
  }
  UwpAppEngagementPackageInfo::GetViews(*(_QWORD *)(v8[0] + 64LL), (__int64)a2, a4);
LABEL_7:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
  return a2;
}
