/*
 * XREFs of ??$Start@$$V@TerminateInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 * Callers:
 *     ?TerminateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJPEBG@Z
 *     ?TerminateInputApp@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@TerminateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 */

TouchKeyboardExperienceTelemetryLogger::TerminateInputApp *__fastcall TouchKeyboardExperienceTelemetryLogger::TerminateInputApp::Start<>(
        TouchKeyboardExperienceTelemetryLogger::TerminateInputApp *this)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"TerminateInputApp");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::TerminateInputApp::`vftable';
  TouchKeyboardExperienceTelemetryLogger::TerminateInputApp::StartActivity(this);
  return this;
}
