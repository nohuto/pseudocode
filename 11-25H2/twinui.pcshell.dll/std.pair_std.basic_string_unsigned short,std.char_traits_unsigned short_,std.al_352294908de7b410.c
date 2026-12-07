/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@QEAA@XZ
 *     ??1Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 *     ?AddSession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIAudioSessionControl@@@Z
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 *     ?ResolveAppId@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?SessionStateChanged@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBG0W4_AudioSessionState@@@Z
 *     ?UpdateAppEngagementStateWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 *     _lambda_f5e42879445033b6c45f6333326d0397_::__lambda_f5e42879445033b6c45f6333326d0397_
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AddSession_::_1_::dtor$3
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::ResolveAppId_::_1_::dtor$1
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(void **a1)
{
  std::wstring::_Tidy_deallocate(a1 + 4);
  std::wstring::_Tidy_deallocate(a1);
}
