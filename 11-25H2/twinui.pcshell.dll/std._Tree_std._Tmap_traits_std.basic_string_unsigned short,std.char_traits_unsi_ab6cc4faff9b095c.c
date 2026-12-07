/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?Cleanup@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::catch$37
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@PEAX@1@@Z
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>>,0>>::clear(
        _QWORD *a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)*a1;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *(Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint **)(*a1 + 8LL));
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  a1[1] = 0LL;
}
