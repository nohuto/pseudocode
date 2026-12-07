/*
 * XREFs of ??$VAPositioner_AppViewDestroyed@AEAPEAUIApplicationView@@@VoiceAssistantPositionerTelemetry@@SAXAEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 * Callees:
 *     ?get@?$static_lazy@VVoiceAssistantPositionerTelemetry@@@details@wil@@QEAAPEAVVoiceAssistantPositionerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@VoiceAssistantPositionerTelemetry@@SA_NE_K@Z
 *     ?VAPositioner_AppViewDestroyed_@VoiceAssistantPositionerTelemetry@@QEBAXPEAUIApplicationView@@@Z
 */

void __fastcall VoiceAssistantPositionerTelemetry::VAPositioner_AppViewDestroyed<IApplicationView * &>(
        struct IApplicationView **a1)
{
  __int64 v2; // rcx
  const WCHAR *v3; // rcx

  if ( VoiceAssistantPositionerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<VoiceAssistantPositionerTelemetry>::get(
      v2,
      (void (__cdecl *)())_lambda_b2cc13a1030bf75285c22b578959c011_::_lambda_invoker_cdecl_);
    VoiceAssistantPositionerTelemetry::VAPositioner_AppViewDestroyed_(v3, *a1);
  }
}
