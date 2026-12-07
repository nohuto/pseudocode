/*
 * XREFs of ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 * Callers:
 *     ??1InputDialMenuStateModel@@QEAA@XZ
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     _InputDialMenuStateModel::_ProcessSystemClickEvent_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
