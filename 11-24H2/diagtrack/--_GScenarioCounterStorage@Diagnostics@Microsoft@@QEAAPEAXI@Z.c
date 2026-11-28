/*
 * XREFs of ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED348
 * Callers:
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBFF4 (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EEFA4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC6CC (--1ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(char **this)
{
  Microsoft::Diagnostics::ScenarioCounterStorage::~ScenarioCounterStorage(this);
  operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
