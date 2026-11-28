/*
 * XREFs of ??_ETelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180094E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180094E40 (--1TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::TelemetryProtocolFilterDef *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::`vector deleting destructor'(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::TelemetryProtocolFilterDef::~TelemetryProtocolFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
