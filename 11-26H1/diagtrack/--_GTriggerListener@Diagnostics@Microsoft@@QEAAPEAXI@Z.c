/*
 * XREFs of ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242E54
 * Callers:
 *     ??1?$unique_ptr@VTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VTriggerListener@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F8254 (--1-$unique_ptr@VTriggerListener@Diagnostics@Microsoft@@U-$default_delete@VTriggerListener@Diagn.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180242278 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(
        Microsoft::Diagnostics::TriggerListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TriggerListener::~TriggerListener(this, a2, a3, a4);
  operator delete(this, (const struct std::nothrow_t *)0x440);
  return this;
}
