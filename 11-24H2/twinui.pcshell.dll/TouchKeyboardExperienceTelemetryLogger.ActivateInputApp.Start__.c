/*
 * XREFs of ??$Start@$$V@ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 * Callers:
 *     ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?ActivateInputApp@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@ActivateInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 */

TouchKeyboardExperienceTelemetryLogger::ActivateInputApp *__fastcall TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::Start<>(
        TouchKeyboardExperienceTelemetryLogger::ActivateInputApp *this)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ActivateInputApp");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::`vftable';
  TouchKeyboardExperienceTelemetryLogger::ActivateInputApp::StartActivity(this);
  return this;
}
