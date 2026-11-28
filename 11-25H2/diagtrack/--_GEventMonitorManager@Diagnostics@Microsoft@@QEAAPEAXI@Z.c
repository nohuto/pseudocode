/*
 * XREFs of ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC550
 * Callers:
 *     ??1?$unique_ptr@VEventMonitorManager@Diagnostics@Microsoft@@U?$default_delete@VEventMonitorManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB310 (--1-$unique_ptr@VEventMonitorManager@Diagnostics@Microsoft@@U-$default_delete@VEventMonitorManag.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EE414 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18030CE3C (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  Microsoft::Diagnostics::EventMonitorManager::~EventMonitorManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x430);
  return this;
}
