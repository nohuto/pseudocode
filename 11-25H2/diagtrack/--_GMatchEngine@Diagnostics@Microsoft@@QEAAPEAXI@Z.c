/*
 * XREFs of ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC6EC
 * Callers:
 *     ??1?$unique_ptr@VMatchEngine@Diagnostics@Microsoft@@U?$default_delete@VMatchEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB404 (--1-$unique_ptr@VMatchEngine@Diagnostics@Microsoft@@U-$default_delete@VMatchEngine@Diagnostics@M.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EE414 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBA18 (--1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(char **this)
{
  Microsoft::Diagnostics::MatchEngine::~MatchEngine(this);
  operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
