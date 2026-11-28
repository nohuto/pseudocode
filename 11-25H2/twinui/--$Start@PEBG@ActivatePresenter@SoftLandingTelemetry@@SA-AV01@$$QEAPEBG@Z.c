/*
 * XREFs of ??$Start@PEBG@ActivatePresenter@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x18032C388
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x18032D860 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180337E1C (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18032C93C (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x180333788 (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
SoftLandingTelemetry::ActivatePresenter *__fastcall SoftLandingTelemetry::ActivatePresenter::Start<unsigned short const *>(
        SoftLandingTelemetry::ActivatePresenter *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(this, *a2);
  return this;
}
