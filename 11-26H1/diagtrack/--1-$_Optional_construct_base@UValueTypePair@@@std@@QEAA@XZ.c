/*
 * XREFs of ??1?$_Optional_construct_base@UValueTypePair@@@std@@QEAA@XZ @ 0x1802BC150
 * Callers:
 *     _Microsoft::Diagnostics::DTraceManager::InitializeProcessMap_::_1_::dtor$1 @ 0x180384A06 (_Microsoft--Diagnostics--DTraceManager--InitializeProcessMap_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DTraceManager::OnProcessCreated_::_1_::dtor$1 @ 0x180384A55 (_Microsoft--Diagnostics--DTraceManager--OnProcessCreated_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DerivedTelemetryEventDef::Fire_::_1_::dtor$2 @ 0x180385650 (_Microsoft--Diagnostics--DerivedTelemetryEventDef--Fire_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Optional_construct_base<ValueTypePair>::~_Optional_construct_base<ValueTypePair>(__int64 a1)
{
  return std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>(a1);
}
