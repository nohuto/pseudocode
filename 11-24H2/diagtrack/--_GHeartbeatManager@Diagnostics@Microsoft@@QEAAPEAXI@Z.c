/*
 * XREFs of ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED138
 * Callers:
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBF10 (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EEFA4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC4D0 (--1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ConnectivityHeartBeat **__fastcall Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ConnectivityHeartBeat **this)
{
  Microsoft::Diagnostics::HeartbeatManager::~HeartbeatManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x1E0);
  return this;
}
