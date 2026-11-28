/*
 * XREFs of ??1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180203580
 * Callers:
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::__lambda_1c63f83bbd832cf1f5b97c13badca507_ @ 0x1802031DC (_lambda_1c63f83bbd832cf1f5b97c13badca507_--__lambda_1c63f83bbd832cf1f5b97c13badca507_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___::_CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___ @ 0x180203298 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___--_CTask.c)
 *     ?NotificationSLBubbleStateChangedCallbackV2@@YAJUWnfCreativeIdData@udk@@@Z @ 0x180206138 (-NotificationSLBubbleStateChangedCallbackV2@@YAJUWnfCreativeIdData@udk@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180204B80 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 */

void __fastcall SoftLandingTelemetry::SoftLandingRenderActivity::~SoftLandingRenderActivity(
        SoftLandingTelemetry::SoftLandingRenderActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::SoftLandingRenderActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
