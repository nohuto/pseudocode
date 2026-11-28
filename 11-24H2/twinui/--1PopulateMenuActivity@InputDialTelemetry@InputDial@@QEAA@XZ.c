/*
 * XREFs of ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DAA4
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180230E10 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     _CInputDialExperienceManager::PopulateMenu_::_1_::dtor$0 @ 0x1803BD6DB (_CInputDialExperienceManager--PopulateMenu_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180035DC4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity(
        InputDial::InputDialTelemetry::PopulateMenuActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
