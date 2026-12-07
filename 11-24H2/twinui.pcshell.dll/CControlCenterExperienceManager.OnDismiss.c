/*
 * XREFs of ?OnDismiss@CControlCenterExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@W4DismissMethod@ControlCenterUITelemetry@@W4InputType@2@_N@DismissControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@SA?AV012@$$QEAW4DismissMethod@2@$$QEAW4InputType@2@$$QEA_N@Z
 *     ??1DismissControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ?Hide@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@E@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::OnDismiss(CControlCenterExperienceManager *this)
{
  int v2; // eax
  DWORD v3; // edx
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-178h] BYREF
  int v7; // [rsp+24h] [rbp-174h] BYREF
  __int64 v8; // [rsp+28h] [rbp-170h] BYREF
  volatile signed __int32 *v9[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( *((_DWORD *)this + 38) == 2 )
  {
    LOBYTE(v6) = 0;
    LODWORD(v8) = 3;
    ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::Start<enum ControlCenterUITelemetry::DismissMethod,enum ControlCenterUITelemetry::InputType,bool>(
      (struct wil::details::IFailureCallback *)v9,
      (int *)&v8,
      &v7,
      (char *)&v6,
      (unsigned int)v6,
      v8);
    v2 = CControlCenterExperienceManager::Hide((CControlCenterExperienceManager *)((char *)this + 24), 0LL, 0);
    v4 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1460LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
      ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::~DismissControlCenterV1(v9);
      return v4;
    }
    wil::ActivityBase<ControlCenterLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v9,
      v3);
    ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::~DismissControlCenterV1(v9);
  }
  return 0LL;
}
