/*
 * XREFs of ?FindExeDataForPid@Win32AppEngagementInfo@@QEAA?AV?$optional@UExeData@@@std@@I@Z
 * Callers:
 *     ?UpdateAppEngagementStateWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??0ExeData@@QEAA@$$QEAU0@@Z
 *     ??0ExeData@@QEAA@IAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 *     ??1ExeData@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@IV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@2@AEBI@Z
 *     __security_check_cookie
 */

__int64 __fastcall Win32AppEngagementInfo::FindExeDataForPid(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v6; // rax
  int v8; // [rsp+20h] [rbp-98h] BYREF
  __int64 v9[3]; // [rsp+28h] [rbp-90h] BYREF
  void *v10[10]; // [rsp+40h] [rbp-78h] BYREF

  v9[0] = a2;
  v8 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  std::_Tree<std::_Tmap_traits<unsigned int,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>>>,0>>::find(
    (__int64 *)(a1 + 32),
    (__int64)v9,
    &v8);
  if ( v9[0] == *(_QWORD *)(a1 + 32) )
  {
    *(_BYTE *)(a2 + 72) = 0;
  }
  else
  {
    v6 = ExeData::ExeData(v10, a3, *(_QWORD *)(v9[0] + 40) + 24LL, a1);
    ExeData::ExeData(a2, (__int64)v6);
    *(_BYTE *)(a2 + 72) = 1;
    ExeData::~ExeData(v10);
  }
  return a2;
}
