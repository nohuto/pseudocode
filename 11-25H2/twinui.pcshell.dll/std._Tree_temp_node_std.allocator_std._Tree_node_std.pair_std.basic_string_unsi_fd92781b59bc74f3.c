/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace@PEAGV?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@std@@_N@1@$$QEAPEAG$$QEAV?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@1@@Z
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::unique_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint_std::default_delete_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::unique_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint_std::default_delete_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint________0___::_Emplace_unsigned_short___std::unique_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint_std::default_delete_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint______::_1_::dtor$0
 * Callees:
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4JavaOption@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    std::pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>::~pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>((Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint **)(v2 + 32));
  }
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum JavaOption>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum JavaOption>,void *>>>(a1);
}
