/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@$$QEAV?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@1@@Z
 * Callees:
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>::~pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>(v2 + 32);
  }
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>,void *>>>(a1);
}
