/*
 * XREFs of ??1?$_Optional_construct_base@UValueTypePair@@@std@@QEAA@XZ @ 0x18027CB10
 * Callers:
 *     _Microsoft::Diagnostics::DTraceManager::InitializeProcessMap_::_1_::dtor$1 @ 0x180371AD0 (_Microsoft--Diagnostics--DTraceManager--InitializeProcessMap_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DTraceManager::OnProcessCreated_::_1_::dtor$1 @ 0x180371B31 (_Microsoft--Diagnostics--DTraceManager--OnProcessCreated_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DerivedTelemetryEventDef::Fire_::_1_::dtor$2 @ 0x180372CF5 (_Microsoft--Diagnostics--DerivedTelemetryEventDef--Fire_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::_Optional_construct_base<ValueTypePair>::~_Optional_construct_base<ValueTypePair>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a1)
{
  std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>(a1);
}
