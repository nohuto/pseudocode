/*
 * XREFs of ??1?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC014
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F15F0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED374 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>::~unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>(
        Microsoft::Diagnostics::ScenarioObjectCache **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::ScenarioObjectCache *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v2, a2);
  return result;
}
