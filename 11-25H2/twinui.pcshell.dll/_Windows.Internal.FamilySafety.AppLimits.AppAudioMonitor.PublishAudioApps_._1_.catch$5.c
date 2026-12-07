/*
 * XREFs of _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::PublishAudioApps_::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@std@@@std@@@1@V21@@Z
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::PublishAudioApps_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 280),
    (void *)0x1FC,
    (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
    a4);
  *(_QWORD *)(a2 + 40) = *std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>,std::less<std::pair<std::wstring,std::wstring>>,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>>>>,0>(
                            *(_QWORD *)(a2 + 56) + 128LL,
                            (_QWORD *)(a2 + 80),
                            *(_QWORD *)(a2 + 40));
  *(_BYTE *)(a2 + 32) = 1;
  return 0LL;
}
