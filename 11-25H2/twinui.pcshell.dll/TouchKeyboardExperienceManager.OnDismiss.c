/*
 * XREFs of ?OnDismiss@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@$$V@OnLightDismiss@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1OnLightDismiss@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?OnLightDismiss@TabTipAdapter@KeyboardHosting@@QEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::OnDismiss(TouchKeyboardExperienceManager *this)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  unsigned int v3; // edx
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[42]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::Start<>((TouchKeyboardExperienceTelemetryLogger::OnLightDismiss *)v7);
  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 52);
  if ( !v2
    || (v3 = *((_DWORD *)this + 110), v3 == -1)
    || (v4 = KeyboardHosting::TabTipAdapter::OnLightDismiss(v2, v3), v5 = v4, v4 >= 0) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v7,
      0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3904LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::~OnLightDismiss((TouchKeyboardExperienceTelemetryLogger::OnLightDismiss *)v7);
  return v5;
}
