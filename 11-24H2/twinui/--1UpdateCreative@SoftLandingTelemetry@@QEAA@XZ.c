/*
 * XREFs of ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x18032DE54
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18033573C (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18033D4A4 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange_::_1_::dtor$0 @ 0x1803C2CA9 (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--_UpdatePositionForUIAutomationChange.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F6A98 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall SoftLandingTelemetry::UpdateCreative::~UpdateCreative(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SoftLandingTelemetry::UpdateCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
