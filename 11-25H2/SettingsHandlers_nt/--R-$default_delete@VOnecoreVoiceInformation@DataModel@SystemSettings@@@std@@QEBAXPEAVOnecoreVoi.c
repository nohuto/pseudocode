/*
 * XREFs of ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z @ 0x1800D0F58
 * Callers:
 *     ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180052104 (--1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18005AD68 (--1-$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U-$default_delete@VOnecoreVoi.c)
 *     ??$?4U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CBBC4 (--$-4U-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@$0A@@-$unique_pt.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_magnifierVoicesSingleton__ @ 0x1802E5080 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_magnifierVoicesSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__ @ 0x1802E5480 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D02CC (--1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()(
        __int64 a1,
        SystemSettings::DataModel::OnecoreVoiceInformation *a2)
{
  if ( a2 )
  {
    SystemSettings::DataModel::OnecoreVoiceInformation::~OnecoreVoiceInformation(a2);
    operator delete(a2);
  }
}
