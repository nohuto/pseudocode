/*
 * XREFs of ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 * Callers:
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z
 *     _CInputDialExperienceManager::SendReactivateEvent_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall InputDial::InputDialTelemetry::SendReactivateEventActivity::~SendReactivateEventActivity(
        InputDial::InputDialTelemetry::SendReactivateEventActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::SendReactivateEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
