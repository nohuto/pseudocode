/*
 * XREFs of ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CoCreateInstanceAsSystemTelemetry *__fastcall CoCreateInstanceAsSystemTelemetry::`scalar deleting destructor'(
        CoCreateInstanceAsSystemTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
