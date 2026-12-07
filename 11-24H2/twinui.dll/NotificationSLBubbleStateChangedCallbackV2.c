/*
 * XREFs of ?NotificationSLBubbleStateChangedCallbackV2@@YAJUWnfCreativeIdData@udk@@@Z
 * Callers:
 *     wistd::__function::__func__lambda_de88f280bc7d8f96263d4cad8ea0d1c2__void___cdecl(udk::WnfCreativeIdData_const_&)_::operator()
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SoftLandingRenderActivity@SoftLandingTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SoftLandingRenderActivity@SoftLandingTelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ad770abcf3268a778282296a53832660___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotificationSLBubbleStateChangedCallbackV2(__int64 a1)
{
  char *v2; // rax
  __int64 v3; // rcx
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-6B8h] BYREF
  volatile signed __int32 *v7[42]; // [rsp+170h] [rbp-568h] BYREF
  char v8; // [rsp+2C0h] [rbp-418h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
  *(_QWORD *)v6 = &SoftLandingTelemetry::SoftLandingRenderActivity::`vftable';
  SoftLandingTelemetry::SoftLandingRenderActivity::StartActivity(
    (SoftLandingTelemetry::SoftLandingRenderActivity *)v6,
    (const unsigned __int16 *)a1);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v7,
    (__int64)v6);
  v7[0] = (volatile signed __int32 *)&SoftLandingTelemetry::SoftLandingRenderActivity::`vftable';
  v2 = &v8;
  v3 = 8LL;
  do
  {
    *(_OWORD *)v2 = *(_OWORD *)a1;
    *((_OWORD *)v2 + 1) = *(_OWORD *)(a1 + 16);
    *((_OWORD *)v2 + 2) = *(_OWORD *)(a1 + 32);
    *((_OWORD *)v2 + 3) = *(_OWORD *)(a1 + 48);
    *((_OWORD *)v2 + 4) = *(_OWORD *)(a1 + 64);
    *((_OWORD *)v2 + 5) = *(_OWORD *)(a1 + 80);
    *((_OWORD *)v2 + 6) = *(_OWORD *)(a1 + 96);
    v2 += 128;
    *((_OWORD *)v2 - 1) = *(_OWORD *)(a1 + 112);
    a1 += 128LL;
    --v3;
  }
  while ( v3 );
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_ad770abcf3268a778282296a53832660___(0LL, (__int64)v7);
  SoftLandingTelemetry::SoftLandingRenderActivity::~SoftLandingRenderActivity(v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      873LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  SoftLandingTelemetry::SoftLandingRenderActivity::~SoftLandingRenderActivity((volatile signed __int32 **)v6);
  return (unsigned int)v4;
}
