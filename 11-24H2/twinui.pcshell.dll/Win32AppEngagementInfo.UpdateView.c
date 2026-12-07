/*
 * XREFs of ?UpdateView@Win32AppEngagementInfo@@QEAAXIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?UpdateAppEngagementStateWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??$_Emplace@AEAIAEAV?$shared_ptr@VWin32AppEngagementProcessInfo@@@std@@@?$_Tree@V?$_Tmap_traits@IV?$shared_ptr@VWin32AppEngagementProcessInfo@@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@VWin32AppEngagementProcessInfo@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIV?$shared_ptr@VWin32AppEngagementProcessInfo@@@std@@@std@@PEAX@std@@_N@1@AEAIAEAV?$shared_ptr@VWin32AppEngagementProcessInfo@@@1@@Z
 *     ??$make_shared@VWin32AppEngagementProcessInfo@@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VWin32AppEngagementProcessInfo@@@0@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@IV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?UpdateView@Win32AppEngagementProcessInfo@@QEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppEngagementInfo::UpdateView(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, int a5)
{
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-20h]
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  std::_Tree<std::_Tmap_traits<unsigned int,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>>>,0>>::find(
    (__int64 *)(a1 + 32),
    (__int64)&v11,
    &v12);
  if ( v11 == *(_QWORD *)(a1 + 32) )
  {
    std::make_shared<Win32AppEngagementProcessInfo,unsigned int &,std::wstring const &>(&v8, &v12, a3);
    Win32AppEngagementProcessInfo::UpdateView(v8, a4, a5);
    std::_Tree<std::_Tmap_traits<unsigned int,std::shared_ptr<Win32AppEngagementProcessInfo>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::shared_ptr<Win32AppEngagementProcessInfo>>>,0>>::_Emplace<unsigned int &,std::shared_ptr<Win32AppEngagementProcessInfo> &>(
      (__int64 *)(a1 + 32),
      (__int64)v10,
      &v12,
      (__int64)&v8);
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
  }
  else
  {
    Win32AppEngagementProcessInfo::UpdateView(*(__int64 **)(v11 + 40), a4, a5);
  }
}
