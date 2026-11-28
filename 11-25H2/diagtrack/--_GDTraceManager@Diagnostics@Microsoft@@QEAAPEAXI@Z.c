/*
 * XREFs of ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC4F8
 * Callers:
 *     ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB2D0 (--1-$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U-$default_delete@VDTraceManager@Diagnosti.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EE414 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB738 (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::DTraceManager *__fastcall Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::DTraceManager *this)
{
  Microsoft::Diagnostics::DTraceManager::~DTraceManager(this);
  operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
