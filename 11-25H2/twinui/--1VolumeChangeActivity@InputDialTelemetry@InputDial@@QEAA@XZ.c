/*
 * XREFs of ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802457E8
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x180247128 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     _InputGlobalToolHandler::_ChangeVolume_::_1_::dtor$0 @ 0x1803BE297 (_InputGlobalToolHandler--_ChangeVolume_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180035DD4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity(
        InputDial::InputDialTelemetry::VolumeChangeActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
