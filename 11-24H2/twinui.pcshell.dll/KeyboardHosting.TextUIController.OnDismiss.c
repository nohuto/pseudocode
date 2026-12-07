/*
 * XREFs of ?OnDismiss@TextUIController@KeyboardHosting@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@$$V@OnLightDismiss@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1OnLightDismiss@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TextUIController::OnDismiss(KeyboardHosting::TextUIController *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[42]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::Start<>((TouchKeyboardExperienceTelemetryLogger::OnLightDismiss *)v5);
  if ( *((_DWORD *)this + 38) == -1
    || (v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 72LL))(*((_QWORD *)this + 6)),
        v3 = v2,
        v2 >= 0) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v5,
      0);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1805LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v2);
  }
  TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::~OnLightDismiss((TouchKeyboardExperienceTelemetryLogger::OnLightDismiss *)v5);
  return v3;
}
