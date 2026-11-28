/*
 * XREFs of ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241F50
 * Callers:
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242C0C (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1802416C4 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@.c)
 *     ??1ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180242118 (--1ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802421E0 (--1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::~MatchEngine(Microsoft::Diagnostics::MatchEngine *this)
{
  void *v2; // rdx

  Microsoft::Diagnostics::ScenarioThrottleMonitor::~ScenarioThrottleMonitor((Microsoft::Diagnostics::MatchEngine *)((char *)this + 328));
  Microsoft::Diagnostics::TimeTriggerScheduler::~TimeTriggerScheduler((Microsoft::Diagnostics::MatchEngine *)((char *)this + 216));
  std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>,0>>((void **)this + 22);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 21,
    v2);
}
