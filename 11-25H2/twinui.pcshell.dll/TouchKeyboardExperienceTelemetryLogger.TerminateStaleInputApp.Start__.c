/*
 * XREFs of ??$Start@$$V@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 * Callers:
 *     ?TerminateStaleInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 */

TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp *__fastcall TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::Start<>(
        TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp *this)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"TerminateStaleInputApp");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::`vftable';
  TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::StartActivity(this);
  return this;
}
