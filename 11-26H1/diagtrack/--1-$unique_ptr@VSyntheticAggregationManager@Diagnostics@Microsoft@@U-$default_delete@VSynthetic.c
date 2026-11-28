/*
 * XREFs of ??1?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F81D0
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024A3D8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024AC40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242DA4 (--_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>::~unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>(
        Microsoft::Diagnostics::SyntheticAggregationManager **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::SyntheticAggregationManager *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::SyntheticAggregationManager::`scalar deleting destructor'(v2, a2);
  return result;
}
