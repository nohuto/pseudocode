/*
 * XREFs of ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED088
 * Callers:
 *     ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBE60 (--1-$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U-$default_delete@VDTraceManager@Diagnosti.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EEFA4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC2C8 (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::DTraceManager *__fastcall Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::DTraceManager *this)
{
  Microsoft::Diagnostics::DTraceManager::~DTraceManager(this);
  operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
