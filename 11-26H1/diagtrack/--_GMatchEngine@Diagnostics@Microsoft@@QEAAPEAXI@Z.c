/*
 * XREFs of ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242C0C
 * Callers:
 *     ??1?$unique_ptr@VMatchEngine@Diagnostics@Microsoft@@U?$default_delete@VMatchEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F82B4 (--1-$unique_ptr@VMatchEngine@Diagnostics@Microsoft@@U-$default_delete@VMatchEngine@Diagnostics@M.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241F50 (--1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::MatchEngine *__fastcall Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::MatchEngine *this)
{
  Microsoft::Diagnostics::MatchEngine::~MatchEngine(this);
  operator delete(this, (const struct std::nothrow_t *)0x188);
  return this;
}
