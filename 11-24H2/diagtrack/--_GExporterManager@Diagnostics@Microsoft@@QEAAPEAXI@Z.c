/*
 * XREFs of ??_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED10C
 * Callers:
 *     ??1?$unique_ptr@VExporterManager@Diagnostics@Microsoft@@U?$default_delete@VExporterManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBEF0 (--1-$unique_ptr@VExporterManager@Diagnostics@Microsoft@@U-$default_delete@VExporterManager@Diagn.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EEFA4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ExporterManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC48C (--1ExporterManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ExporterManager *__fastcall Microsoft::Diagnostics::ExporterManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ExporterManager *this)
{
  Microsoft::Diagnostics::ExporterManager::~ExporterManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
