/*
 * XREFs of ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1800630E0
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ @ 0x180108040 (-_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180062D50 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

DesktopPersonalizationTelemetry *__fastcall DesktopPersonalizationTelemetry::`vector deleting destructor'(
        DesktopPersonalizationTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
