/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@std@@@std@@@2@AEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z
 * Callers:
 *     ?AddSession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIAudioSessionControl@@@Z
 *     _lambda_f5e42879445033b6c45f6333326d0397_::operator()
 * Callees:
 *     ??$_Find_lower_bound@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@std@@@1@AEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z
 *     ??$_Lower_bound_duplicate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@1@AEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>,std::less<std::pair<std::wstring,std::wstring>>,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>>,0>>::find(
        __int64 *a1,
        __int64 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 *result; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>,std::less<std::pair<std::wstring,std::wstring>>,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>>,0>>::_Find_lower_bound<std::pair<std::wstring,std::wstring>>(
    (__int64)a1,
    &v10,
    a3);
  v6 = a3;
  v7 = v11;
  if ( !std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>,std::less<std::pair<std::wstring,std::wstring>>,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>>,0>>::_Lower_bound_duplicate<std::pair<std::wstring,std::wstring>>(
          v8,
          v11,
          v6) )
  {
    v7 = *a1;
  }
  result = a2;
  *a2 = v7;
  return result;
}
