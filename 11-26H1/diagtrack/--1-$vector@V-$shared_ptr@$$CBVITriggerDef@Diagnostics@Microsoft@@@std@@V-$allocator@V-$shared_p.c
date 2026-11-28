/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800EFBEC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$2 @ 0x18036E4E3 (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$7 @ 0x18036EBE3 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$8 @ 0x18036EBFC (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$9 @ 0x18036EC15 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$4 @ 0x180375B16 (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$23 @ 0x18037A523 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$23.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(a1);
}
