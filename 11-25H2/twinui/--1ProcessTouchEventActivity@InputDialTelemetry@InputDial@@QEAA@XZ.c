/*
 * XREFs of ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180233AE4
 * Callers:
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180238378 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _InputDialMenuStateModel::_ProcessTouchEvent_::_1_::dtor$0 @ 0x1803BD21D (_InputDialMenuStateModel--_ProcessTouchEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180035DD4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity(
        InputDial::InputDialTelemetry::ProcessTouchEventActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
