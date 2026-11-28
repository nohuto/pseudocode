/*
 * XREFs of ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242DFC
 * Callers:
 *     ??1?$unique_ptr@VTenantManager@Diagnostics@Microsoft@@U?$default_delete@VTenantManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F7F1C (--1-$unique_ptr@VTenantManager@Diagnostics@Microsoft@@U-$default_delete@VTenantManager@Diagnosti.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180302E70 (--1TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::TenantManager *this)
{
  Microsoft::Diagnostics::TenantManager::~TenantManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
