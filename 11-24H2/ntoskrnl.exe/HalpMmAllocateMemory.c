/*
 * XREFs of HalpMmAllocateMemory
 * Callers:
 *     Amd64InitializeProfilingEnhanced
 *     Amd64InitializeProfilingOriginal
 *     EmonInitializeProfilingOriginal
 *     HalpInitializeProfiling
 *     HalpIommuInitializeAll
 *     HalpKdEnumerateDebuggingDevices
 *     HalpRegisterDeviceInUse
 *     InitCounterGroupBspEnhanced
 *     InitCounterGroupBspOriginal
 * Callees:
 *     HalpMmAllocateMemoryInternal
 */

__int64 __fastcall HalpMmAllocateMemory(int a1)
{
  return HalpMmAllocateMemoryInternal(a1, 1u);
}
