/*
 * XREFs of ??$Start@$$V@OnLightDismiss@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 * Callers:
 *     ?OnDismiss@TextUIController@KeyboardHosting@@UEAAJXZ
 *     ?OnDismiss@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@OnLightDismiss@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 */

TouchKeyboardExperienceTelemetryLogger::OnLightDismiss *__fastcall TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::Start<>(
        TouchKeyboardExperienceTelemetryLogger::OnLightDismiss *this)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"OnLightDismiss");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnLightDismiss::StartActivity(this);
  return this;
}
