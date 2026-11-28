/*
 * XREFs of ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242A70
 * Callers:
 *     ??1?$unique_ptr@VEventMonitorManager@Diagnostics@Microsoft@@U?$default_delete@VEventMonitorManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F8274 (--1-$unique_ptr@VEventMonitorManager@Diagnostics@Microsoft@@U-$default_delete@VEventMonitorManag.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032ACAC (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  Microsoft::Diagnostics::EventMonitorManager::~EventMonitorManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x550);
  return this;
}
