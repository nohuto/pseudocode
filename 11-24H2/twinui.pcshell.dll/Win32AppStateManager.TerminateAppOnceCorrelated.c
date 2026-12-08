/*
 * XREFs of ?TerminateAppOnceCorrelated@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBU_GUID@@I@Z
 * Callers:
 *     ?OnTerminateTimer@Win32AppStateManager@@AEAAXXZ
 *     ?TerminateAppCorrelated@Win32AppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 * Callees:
 *     ??$DebugInfo@AEAY0BP@$$CBG@AppUsageTelemetry@@SAXAEAY0BP@$$CBG@Z
 *     ??$DebugInfo@AEAY0CE@$$CBG@AppUsageTelemetry@@SAXAEAY0CE@$$CBG@Z
 *     ??$DebugInfo@AEAY0CF@$$CBG@AppUsageTelemetry@@SAXAEAY0CF@$$CBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppEngagementInfo@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?IsProcessPresent@Win32AppEngagementProcessInfo@@QEBA_NXZ
 *     ?TerminateApp@Win32AppEngagementInfo@@QEAAX_N@Z
 *     ?TerminateAppCorrelated@Win32AppInfo@@QEAAX_NAEBU_GUID@@I@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9f4adb3c23ecdda9891c1f17121afe1a___
 */

// Hidden C++ exception states: #wind=1
char __fastcall Win32AppStateManager::TerminateAppOnceCorrelated(
        __int64 a1,
        unsigned __int16 *a2,
        char a3,
        struct _GUID *a4,
        unsigned int a5)
{
  char v9; // si
  const WCHAR *v10; // rcx
  __int64 *v11; // rbx
  __int64 *v12; // rbx
  const WCHAR *v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 *v17; // rbx
  __int64 *v19; // [rsp+20h] [rbp-61h] BYREF
  _RTL_CRITICAL_SECTION v20; // [rsp+28h] [rbp-59h] BYREF
  int v21; // [rsp+50h] [rbp-31h] BYREF
  void *v22[4]; // [rsp+58h] [rbp-29h] BYREF
  struct _GUID v23; // [rsp+78h] [rbp-9h]
  unsigned int v24; // [rsp+88h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl);
  v9 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppEngagementInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppEngagementInfo>>>,0>>::find(
      (__int64 *)(a1 + 88),
      (__int64 *)&v19,
      a2);
    v11 = v19;
    if ( v19 != *(__int64 **)(a1 + 88) )
    {
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[37]>(v10);
      if ( a3 )
      {
        v12 = **(__int64 ***)(v11[8] + 32);
        v19 = v12;
        while ( !*((_BYTE *)v12 + 25) )
        {
          if ( Win32AppEngagementProcessInfo::IsProcessPresent((__int64 ***)v12[5]) )
          {
            AppUsageTelemetry::DebugInfo<unsigned short const (&)[31]>(v13);
            AppUsageTelemetry::DebugInfo<unsigned short const (&)[36]>(L"Attempting to terminate app process");
            v14 = *(_DWORD *)(v12[5] + 16);
            std::wstring::wstring((__int64)&v20, (_RTL_CRITICAL_SECTION *)a2);
            v21 = v14;
            std::wstring::wstring((__int64)v22, &v20);
            v23 = *a4;
            v24 = a5;
            v16 = Windows::Internal::ComTaskPool::QueueTask__lambda_9f4adb3c23ecdda9891c1f17121afe1a___(
                    v15,
                    (__int64)&v21);
            std::wstring::_Tidy_deallocate(v22);
            if ( v16 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1206LL,
                (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
                (const char *)(unsigned int)v16);
            }
            std::wstring::_Tidy_deallocate((void **)&v20.DebugInfo);
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>,std::_Iterator_base0>::operator++(&v19);
          v12 = v19;
        }
      }
      else
      {
        Win32AppEngagementInfo::TerminateApp((Win32AppEngagementInfo *)v11[8], 0);
      }
      return 1;
    }
  }
  else
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppEngagementInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppEngagementInfo>>>,0>>::find(
      (__int64 *)(a1 + 72),
      (__int64 *)&v19,
      a2);
    v17 = v19;
    if ( v19 != *(__int64 **)(a1 + 72) )
    {
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[36]>(L"Found active app entry to terminate");
      Win32AppInfo::TerminateAppCorrelated((Win32AppInfo *)v17[8], a3, a4, a5);
      return 1;
    }
  }
  return v9;
}
