/*
 * XREFs of ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242A18
 * Callers:
 *     ??1?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F7EFC (--1-$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U-$default_delete@VDTraceManager@Diagnosti.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241D5C (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(void **this)
{
  Microsoft::Diagnostics::DTraceManager::~DTraceManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
