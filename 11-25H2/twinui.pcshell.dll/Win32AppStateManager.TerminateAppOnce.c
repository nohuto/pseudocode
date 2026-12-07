/*
 * XREFs of ?TerminateAppOnce@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 * Callers:
 *     ?OnTerminateTimer@Win32AppStateManager@@AEAAXXZ
 *     ?TerminateApp@Win32AppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??$DebugInfo@AEAY0CE@$$CBG@AppUsageTelemetry@@SAXAEAY0CE@$$CBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?TerminateApp@Win32AppEngagementInfo@@QEAAX_N@Z
 *     ?TerminateApp@Win32AppInfo@@QEAAX_N@Z
 */

char __fastcall Win32AppStateManager::TerminateAppOnce(__int64 a1, unsigned __int16 *a2, char a3)
{
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppEngagementInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppEngagementInfo>>>,0>>::find(
      (__int64 *)(a1 + 88),
      &v10,
      a2);
    v7 = v10;
    if ( v10 != *(_QWORD *)(a1 + 88) )
    {
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[36]>(L"Found active app entry to terminate");
      Win32AppEngagementInfo::TerminateApp(*(Win32AppEngagementInfo **)(v7 + 64), a3);
      return 1;
    }
  }
  else
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppEngagementInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppEngagementInfo>>>,0>>::find(
      (__int64 *)(a1 + 72),
      &v10,
      a2);
    v8 = v10;
    if ( v10 != *(_QWORD *)(a1 + 72) )
    {
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[36]>(L"Found active app entry to terminate");
      Win32AppInfo::TerminateApp(*(Win32AppInfo **)(v8 + 64), a3);
      return 1;
    }
  }
  return v6;
}
