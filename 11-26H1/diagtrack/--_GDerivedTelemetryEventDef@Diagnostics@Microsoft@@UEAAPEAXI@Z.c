/*
 * XREFs of ??_GDerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802CD320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802CD198 (--1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DerivedTelemetryEventDef *__fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this,
        char a2)
{
  Microsoft::Diagnostics::DerivedTelemetryEventDef::~DerivedTelemetryEventDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
