/*
 * XREFs of ??1?$unique_ptr@VTriggerAggregator@Diagnostics@Microsoft@@U?$default_delete@VTriggerAggregator@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F81B0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242E28 (--_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerAggregator>::~unique_ptr<Microsoft::Diagnostics::TriggerAggregator>(
        Microsoft::Diagnostics::TriggerAggregator **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::TriggerAggregator::`scalar deleting destructor'(v2, a2);
  return result;
}
