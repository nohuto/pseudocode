/*
 * XREFs of ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBA18
 * Callers:
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC6EC (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1801EADAC (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@.c)
 *     ??1ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBBC8 (--1ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBD0C (--1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::~MatchEngine(char **this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  Microsoft::Diagnostics::ScenarioThrottleMonitor::~ScenarioThrottleMonitor((Microsoft::Diagnostics::ScenarioThrottleMonitor *)(this + 23));
  Microsoft::Diagnostics::TimeTriggerScheduler::~TimeTriggerScheduler((Microsoft::Diagnostics::TimeTriggerScheduler *)(this + 15));
  std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>,0>>(this + 10);
  v3 = (wil::details *)this[9];
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 4));
  _Mtx_destroy_in_situ((_Mtx_t)this);
}
