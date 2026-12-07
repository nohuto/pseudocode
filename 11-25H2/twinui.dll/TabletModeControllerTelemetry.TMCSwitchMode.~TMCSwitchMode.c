/*
 * XREFs of ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ
 * Callers:
 *     ??1TabletModeController@@UEAA@XZ
 *     _TabletModeController::TabletModeController_::_1_::dtor$4
 * Callees:
 *     ??1?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
