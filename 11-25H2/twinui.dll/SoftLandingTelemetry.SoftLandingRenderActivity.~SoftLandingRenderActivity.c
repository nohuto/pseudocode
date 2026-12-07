/*
 * XREFs of ??1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ
 * Callers:
 *     ?NotificationSLBubbleStateChangedCallbackV2@@YAJUWnfCreativeIdData@udk@@@Z
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::__lambda_1c63f83bbd832cf1f5b97c13badca507_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___::_CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___
 * Callees:
 *     ??1?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SoftLandingTelemetry::SoftLandingRenderActivity::~SoftLandingRenderActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SoftLandingTelemetry::SoftLandingRenderActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
