/*
 * XREFs of ??1?$unique_ptr@VEventMonitorManager@Diagnostics@Microsoft@@U?$default_delete@VEventMonitorManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB310
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC550 (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::EventMonitorManager>::~unique_ptr<Microsoft::Diagnostics::EventMonitorManager>(
        Microsoft::Diagnostics::EventMonitorManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::EventMonitorManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v2, a2);
  return result;
}
