/*
 * XREFs of ??_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242DD0
 * Callers:
 *     ??1?$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U?$default_delete@VTelemetryAssert@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F82D4 (--1-$unique_ptr@VTelemetryAssert@Diagnostics@Microsoft@@U-$default_delete@VTelemetryAssert@Diagn.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024218C (--1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TelemetryAssert *__fastcall Microsoft::Diagnostics::TelemetryAssert::`scalar deleting destructor'(
        Microsoft::Diagnostics::TelemetryAssert *this)
{
  Microsoft::Diagnostics::TelemetryAssert::~TelemetryAssert(this);
  operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
