/*
 * XREFs of ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x180120A20
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_@@CA@XZ @ 0x180248050 (-_lambda_invoker_cdecl_@_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CA@XZ @ 0x180396A10 (-_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ @ 0x1803B4DD0 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18011B8A0 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

TouchPadGestureTelemetryImpl *__fastcall TouchPadGestureTelemetryImpl::`vector deleting destructor'(
        TouchPadGestureTelemetryImpl *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
