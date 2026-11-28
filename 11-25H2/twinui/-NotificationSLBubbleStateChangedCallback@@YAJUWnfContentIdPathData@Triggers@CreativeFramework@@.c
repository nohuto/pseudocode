/*
 * XREFs of ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180206068
 * Callers:
 *     wistd::__function::__func__lambda_b2b179ed36b625761892dc4e118829c2__void___cdecl(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::operator() @ 0x180204480 (wistd--__function--__func__lambda_b2b179ed36b625761892dc4e118829c2__void___cdecl(CreativeFramewo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7888fcd48290eda81f7ecdf94ed508cf___ @ 0x1802017B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_7888fcd48290eda81f7ecdf94ed508cf___.c)
 *     _lambda_7888fcd48290eda81f7ecdf94ed508cf_::_lambda_7888fcd48290eda81f7ecdf94ed508cf_ @ 0x18020274C (_lambda_7888fcd48290eda81f7ecdf94ed508cf_--_lambda_7888fcd48290eda81f7ecdf94ed508cf_.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180202984 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_180202984.c)
 *     _lambda_7888fcd48290eda81f7ecdf94ed508cf_::__lambda_7888fcd48290eda81f7ecdf94ed508cf_ @ 0x1802031E8 (_lambda_7888fcd48290eda81f7ecdf94ed508cf_--__lambda_7888fcd48290eda81f7ecdf94ed508cf_.c)
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x1802035AC (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z @ 0x180209FC0 (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotificationSLBubbleStateChangedCallback(unsigned __int16 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-6B8h] BYREF
  _QWORD v7[170]; // [rsp+170h] [rbp-568h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
  *(_QWORD *)v6 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v6,
    a1,
    a1 + 256);
  v2 = lambda_7888fcd48290eda81f7ecdf94ed508cf_::_lambda_7888fcd48290eda81f7ecdf94ed508cf_(v7, (__int64)v6, a1);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_7888fcd48290eda81f7ecdf94ed508cf___(v3, (__int64)v2);
  lambda_7888fcd48290eda81f7ecdf94ed508cf_::__lambda_7888fcd48290eda81f7ecdf94ed508cf_((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v7);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v6);
  return (unsigned int)v4;
}
