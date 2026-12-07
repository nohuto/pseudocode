/*
 * XREFs of ??$Start@PEBGAEAU?$atomic@I@std@@AEAU12@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@$$QEAPEBGAEAU?$atomic@I@std@@1@Z
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBGHI@Z
 */

// Hidden C++ exception states: #wind=1
TouchKeyboardExperienceTelemetryLogger::InputAppActivation *__fastcall TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Start<unsigned short const *,std::atomic<unsigned int> &,std::atomic<unsigned int> &>(
        TouchKeyboardExperienceTelemetryLogger::InputAppActivation *this,
        const unsigned __int16 **a2,
        int *a3,
        int *a4)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"InputAppActivation");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::InputAppActivation::`vftable';
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::StartActivity(this, *a2, *a3, *a4);
  return this;
}
