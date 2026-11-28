/*
 * XREFs of ??1?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008AF4C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$26 @ 0x18036A522 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$27 @ 0x18036A552 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$28 @ 0x18036A582 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$28.c)
 *     __Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x18036EEDD (__Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_2_--_lambda_1_--operator()_--_1_--d.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$21 @ 0x18037E357 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$22 @ 0x18037E36D (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::~CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>(
        __int64 a1)
{
  return std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy(a1);
}
