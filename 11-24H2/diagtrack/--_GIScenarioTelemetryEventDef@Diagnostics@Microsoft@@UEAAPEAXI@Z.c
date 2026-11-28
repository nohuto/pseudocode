/*
 * XREFs of ??_GIScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180295080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180294F64 (--1IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::`scalar deleting destructor'(
        char **this,
        char a2)
{
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::~IScenarioTelemetryEventDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
