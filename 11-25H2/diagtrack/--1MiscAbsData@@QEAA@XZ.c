/*
 * XREFs of ??1MiscAbsData@@QEAA@XZ @ 0x1801CF908
 * Callers:
 *     ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x1801996B4 (--1-$unique_ptr@UAbnormalShutdownData@@U-$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall MiscAbsData::~MiscAbsData(MiscAbsData *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((MiscAbsData *)((char *)this + 48));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((MiscAbsData *)((char *)this + 16));
}
