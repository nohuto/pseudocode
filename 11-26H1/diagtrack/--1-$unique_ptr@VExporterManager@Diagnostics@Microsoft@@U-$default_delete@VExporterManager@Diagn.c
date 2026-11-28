/*
 * XREFs of ??1?$unique_ptr@VExporterManager@Diagnostics@Microsoft@@U?$default_delete@VExporterManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F7F3C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242A9C (--_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::ExporterManager>::~unique_ptr<Microsoft::Diagnostics::ExporterManager>(
        Microsoft::Diagnostics::ExporterManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::ExporterManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::ExporterManager::`scalar deleting destructor'(v2, a2);
  return result;
}
