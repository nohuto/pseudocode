/*
 * XREFs of GetDevExtFromIndex
 * Callers:
 *     DeregisterKernelIdleDomains
 *     InitCoreProcessorSetAffinity
 *     InitEnergyCountersOnCurrentProcessor
 *     LpiEnumerateDependencies
 *     PepNotifyCoordinatedLpiStates
 *     PepQueryWpsTable
 *     RegisterKernelIdleDomains
 *     UnInitEnergyCountersOnCurrentProcessor
 *     ValidateCoordinatedLpiDependenciesProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDevExtFromIndex(unsigned int a1)
{
  return *(_QWORD *)(DevExts + 8LL * a1);
}
