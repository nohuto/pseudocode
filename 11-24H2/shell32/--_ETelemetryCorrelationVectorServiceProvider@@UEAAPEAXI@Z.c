/*
 * XREFs of ??_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z @ 0x180084CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TelemetryCorrelationVectorServiceProvider@@UEAA@XZ @ 0x180084CEC (--1TelemetryCorrelationVectorServiceProvider@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

TelemetryCorrelationVectorServiceProvider *__fastcall TelemetryCorrelationVectorServiceProvider::`vector deleting destructor'(
        TelemetryCorrelationVectorServiceProvider *this,
        char a2)
{
  TelemetryCorrelationVectorServiceProvider::~TelemetryCorrelationVectorServiceProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
