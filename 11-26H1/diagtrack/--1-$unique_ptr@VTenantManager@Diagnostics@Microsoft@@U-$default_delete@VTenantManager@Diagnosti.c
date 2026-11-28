/*
 * XREFs of ??1?$unique_ptr@VTenantManager@Diagnostics@Microsoft@@U?$default_delete@VTenantManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F7F1C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242DFC (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::TenantManager>::~unique_ptr<Microsoft::Diagnostics::TenantManager>(
        Microsoft::Diagnostics::TenantManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TenantManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v2, a2);
  return result;
}
