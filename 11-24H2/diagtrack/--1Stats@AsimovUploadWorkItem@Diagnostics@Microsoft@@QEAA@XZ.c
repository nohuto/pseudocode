/*
 * XREFs of ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180154E50
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem_::_1_::dtor$3 @ 0x180356204 (_Microsoft--Diagnostics--AsimovUploadWorkItem--AsimovUploadWorkItem_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager_::_1_::dtor$2 @ 0x180374102 (_Microsoft--Diagnostics--TimeTravelDebuggingManager--TimeTravelDebuggingManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::dtor$8 @ 0x18037CA0C (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--Execute_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$3 @ 0x18037CAC0 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$5 @ 0x18037CAD2 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats(
        Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)((char *)this + 24));
}
