/*
 * XREFs of ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e42ff9ffcd3368a4558d518826f3b602___::Run
 * Callees:
 *     ??0?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EM_CompleteHide@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnFocus@CControlCenterExperienceManager@@AEAAJXZ
 *     ?StartActivity@EM_CompleteHide@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WasVisible@EM_CompleteHide@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::CompleteHide(CControlCenterExperienceManager *this)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v6,
    (__int64)"EM_CompleteHide");
  *(_QWORD *)v6 = &ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide::`vftable';
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide::StartActivity((ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide *)v6);
  if ( *((_DWORD *)this + 40) != 2 )
  {
    goto LABEL_6;
  }
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide::WasVisible((ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide *)v6);
  v2 = CControlCenterExperienceManager::ReturnFocus((__int64 (__fastcall ****)(__int64, int *, __int64))this);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1242LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  v3 = CSingleViewShellExperience::Hide((__int64)this + 120, 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1243LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
LABEL_6:
    *((_OWORD *)this + 42) = 0LL;
    wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6, 0);
    v4 = 0;
  }
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide::~EM_CompleteHide((volatile signed __int32 **)v6);
  return v4;
}
