/*
 * XREFs of ??1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180204604
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___::_CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___ @ 0x18020431C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ad770abcf3268a778282296a53832660___--_CTask.c)
 *     ?NotificationSLBubbleStateChangedCallbackV2@@YAJUWnfCreativeIdData@udk@@@Z @ 0x180207014 (-NotificationSLBubbleStateChangedCallbackV2@@YAJUWnfCreativeIdData@udk@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180205B90 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 */

void __fastcall SoftLandingTelemetry::SoftLandingRenderActivity::~SoftLandingRenderActivity(
        SoftLandingTelemetry::SoftLandingRenderActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::SoftLandingRenderActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
