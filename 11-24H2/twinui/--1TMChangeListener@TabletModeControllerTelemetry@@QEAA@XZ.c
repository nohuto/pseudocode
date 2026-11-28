/*
 * XREFs of ??1TMChangeListener@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18035A74C
 * Callers:
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18035B588 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$4 @ 0x1803C39C8 (_TabletModeController--NotifyTabletModeChangeListeners_--_1_--dtor$4.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F8E4C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 */

void __fastcall TabletModeControllerTelemetry::TMChangeListener::~TMChangeListener(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMChangeListener::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
