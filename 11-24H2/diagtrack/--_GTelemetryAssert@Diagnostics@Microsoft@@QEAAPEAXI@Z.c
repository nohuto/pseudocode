/*
 * XREFs of ??_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED440
 * Callers:
 *     ??1?$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U?$default_delete@VTelemetryAssert@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC078 (--1-$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U-$default_delete@VTelemetryAssert@Diagn.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EEFA4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC7F4 (--1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::TelemetryAssert::`scalar deleting destructor'(char **this)
{
  Microsoft::Diagnostics::TelemetryAssert::~TelemetryAssert(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
