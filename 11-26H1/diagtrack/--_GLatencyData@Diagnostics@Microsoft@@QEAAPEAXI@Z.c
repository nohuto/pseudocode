/*
 * XREFs of ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242BE0
 * Callers:
 *     ??1?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F81F0 (--1-$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U-$default_delete@VLatencyData@Diagnostics@M.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180315420 (--1LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(
        Microsoft::Diagnostics::LatencyData *this)
{
  Microsoft::Diagnostics::LatencyData::~LatencyData(this);
  operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
