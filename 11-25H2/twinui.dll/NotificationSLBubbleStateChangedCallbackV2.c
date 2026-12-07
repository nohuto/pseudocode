/*
 * XREFs of ?NotificationSLBubbleStateChangedCallbackV2@@YAJUWnfCreativeIdData@udk@@@Z
 * Callers:
 *     wistd::__function::__func__lambda_de88f280bc7d8f96263d4cad8ea0d1c2__void___cdecl(udk::WnfCreativeIdData_const_&)_::operator()
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SoftLandingRenderActivity@SoftLandingTelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::__lambda_1c63f83bbd832cf1f5b97c13badca507_
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::_lambda_1c63f83bbd832cf1f5b97c13badca507_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1c63f83bbd832cf1f5b97c13badca507___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotificationSLBubbleStateChangedCallbackV2(unsigned __int16 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-6B8h] BYREF
  volatile signed __int32 *v7[170]; // [rsp+170h] [rbp-568h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
  *(_QWORD *)v6 = &SoftLandingTelemetry::SoftLandingRenderActivity::`vftable';
  SoftLandingTelemetry::SoftLandingRenderActivity::StartActivity(
    (SoftLandingTelemetry::SoftLandingRenderActivity *)v6,
    a1);
  v2 = lambda_1c63f83bbd832cf1f5b97c13badca507_::_lambda_1c63f83bbd832cf1f5b97c13badca507_(v7, (__int64)v6, a1);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_1c63f83bbd832cf1f5b97c13badca507___(v3, (__int64)v2);
  lambda_1c63f83bbd832cf1f5b97c13badca507_::__lambda_1c63f83bbd832cf1f5b97c13badca507_(v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      864LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  SoftLandingTelemetry::SoftLandingRenderActivity::~SoftLandingRenderActivity((volatile signed __int32 **)v6);
  return (unsigned int)v4;
}
