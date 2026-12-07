/*
 * XREFs of ??$Start@AEAPEBG@InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAPEBG@Z
 * Callers:
 *     ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 */

TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested *__fastcall TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::Start<unsigned short const * &>(
        TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"InputAppActivationRequested");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::`vftable';
  TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::StartActivity(this, *a2);
  return this;
}
