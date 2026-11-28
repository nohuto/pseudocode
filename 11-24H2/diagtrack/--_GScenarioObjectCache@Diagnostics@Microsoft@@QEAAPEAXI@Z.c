/*
 * XREFs of ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED374
 * Callers:
 *     ??1?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC014 (--1-$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U-$default_delete@VScenarioObjectCac.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EEFA4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC704 (--1ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char ***__fastcall Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(char ***this)
{
  Microsoft::Diagnostics::ScenarioObjectCache::~ScenarioObjectCache(this);
  operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
