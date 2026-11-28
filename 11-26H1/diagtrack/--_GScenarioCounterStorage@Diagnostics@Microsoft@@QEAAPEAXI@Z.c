/*
 * XREFs of ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242CD8
 * Callers:
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F7FE0 (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802420AC (--1ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(void **this)
{
  Microsoft::Diagnostics::ScenarioCounterStorage::~ScenarioCounterStorage(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
