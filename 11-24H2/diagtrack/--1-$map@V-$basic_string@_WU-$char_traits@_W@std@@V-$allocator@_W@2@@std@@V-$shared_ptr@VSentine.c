/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180199E58
 * Callers:
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$0 @ 0x18037BB74 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$1 @ 0x18037BB86 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>::~map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>(a1);
}
