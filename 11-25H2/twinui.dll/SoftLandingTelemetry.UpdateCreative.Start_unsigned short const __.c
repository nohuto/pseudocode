/*
 * XREFs of ??$Start@PEBG@UpdateCreative@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z
 */

SoftLandingTelemetry::UpdateCreative *__fastcall SoftLandingTelemetry::UpdateCreative::Start<unsigned short const *>(
        SoftLandingTelemetry::UpdateCreative *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"UpdateCreative");
  *(_QWORD *)this = &SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity(this, *a2);
  return this;
}
