/*
 * XREFs of ??$StopWithResult@AEBI@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXJAEBI@Z
 * Callers:
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?Stop@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXI@Z
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::OnViewCreated::StopWithResult<unsigned int const &>(
        TouchKeyboardExperienceTelemetryLogger::OnViewCreated *this,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    (__int64)this,
    a2,
    a3);
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Stop(this, (int)a3->Ptr);
}
