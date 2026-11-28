/*
 * XREFs of ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z @ 0x1802214F0
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ @ 0x1802211E0 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180013DCC (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

CoCreateInstanceAsSystemTelemetry *__fastcall CoCreateInstanceAsSystemTelemetry::`scalar deleting destructor'(
        CoCreateInstanceAsSystemTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
