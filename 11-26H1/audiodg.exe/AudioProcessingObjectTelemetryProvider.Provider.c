/*
 * XREFs of ?Provider@AudioProcessingObjectTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ?ApoLog@CAPOServiceProvider@@UEAAXW4APO_LOG_LEVEL@@PEBGZZ
 * Callees:
 *     ?get@?$static_lazy@VAudioProcessingObjectTelemetryProvider@@@details@wil@@QEAAPEAVAudioProcessingObjectTelemetryProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall AudioProcessingObjectTelemetryProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<AudioProcessingObjectTelemetryProvider>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_913fed5b937de95f3abbbafa6f2496a6_::_lambda_invoker_cdecl_)[1];
}
