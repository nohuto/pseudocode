/*
 * XREFs of ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242A44
 * Callers:
 *     ??1?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F8210 (--1-$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U-$default_delete@VEscalationEngine@Dia.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241E50 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EscalationEngine *__fastcall Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  Microsoft::Diagnostics::EscalationEngine::~EscalationEngine(this);
  operator delete(this, (const struct std::nothrow_t *)0x240);
  return this;
}
