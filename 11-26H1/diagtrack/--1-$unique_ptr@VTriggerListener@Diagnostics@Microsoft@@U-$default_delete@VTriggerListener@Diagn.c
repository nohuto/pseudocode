/*
 * XREFs of ??1?$unique_ptr@VTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VTriggerListener@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F8254
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242E54 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerListener>::~unique_ptr<Microsoft::Diagnostics::TriggerListener>(
        Microsoft::Diagnostics::TriggerListener **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerListener *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v2, a2);
  return result;
}
