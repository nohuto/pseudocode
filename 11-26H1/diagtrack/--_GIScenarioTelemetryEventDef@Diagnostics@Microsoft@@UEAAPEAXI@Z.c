/*
 * XREFs of ??_GIScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802CD360
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802CD244 (--1IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IScenarioTelemetryEventDef *__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioTelemetryEventDef *this,
        char a2)
{
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::~IScenarioTelemetryEventDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
