/*
 * XREFs of ?NotificationSLBubbleStateChangedCallbackV2@@YAJUWnfCreativeIdData@udk@@@Z @ 0x180206138
 * Callers:
 *     wistd::__function::__func__lambda_de88f280bc7d8f96263d4cad8ea0d1c2__void___cdecl(udk::WnfCreativeIdData_const_&)_::operator() @ 0x180204500 (wistd--__function--__func__lambda_de88f280bc7d8f96263d4cad8ea0d1c2__void___cdecl(udk--WnfCreativ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1c63f83bbd832cf1f5b97c13badca507___ @ 0x180201714 (Windows--Internal--ComTaskPool--QueueTask__lambda_1c63f83bbd832cf1f5b97c13badca507___.c)
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::_lambda_1c63f83bbd832cf1f5b97c13badca507_ @ 0x1802026BC (_lambda_1c63f83bbd832cf1f5b97c13badca507_--_lambda_1c63f83bbd832cf1f5b97c13badca507_.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180202BD8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflecto_ea_180202BD8.c)
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::__lambda_1c63f83bbd832cf1f5b97c13badca507_ @ 0x1802031DC (_lambda_1c63f83bbd832cf1f5b97c13badca507_--__lambda_1c63f83bbd832cf1f5b97c13badca507_.c)
 *     ??1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180203580 (--1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SoftLandingRenderActivity@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x180209EA8 (-StartActivity@SoftLandingRenderActivity@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotificationSLBubbleStateChangedCallbackV2(unsigned __int16 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-6B8h] BYREF
  _QWORD v7[170]; // [rsp+170h] [rbp-568h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
  *(_QWORD *)v6 = &SoftLandingTelemetry::SoftLandingRenderActivity::`vftable';
  SoftLandingTelemetry::SoftLandingRenderActivity::StartActivity(
    (SoftLandingTelemetry::SoftLandingRenderActivity *)v6,
    a1);
  v2 = lambda_1c63f83bbd832cf1f5b97c13badca507_::_lambda_1c63f83bbd832cf1f5b97c13badca507_(v7, (__int64)v6, a1);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_1c63f83bbd832cf1f5b97c13badca507___(v3, (__int64)v2);
  lambda_1c63f83bbd832cf1f5b97c13badca507_::__lambda_1c63f83bbd832cf1f5b97c13badca507_((SoftLandingTelemetry::SoftLandingRenderActivity *)v7);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x360,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  SoftLandingTelemetry::SoftLandingRenderActivity::~SoftLandingRenderActivity((SoftLandingTelemetry::SoftLandingRenderActivity *)v6);
  return (unsigned int)v4;
}
