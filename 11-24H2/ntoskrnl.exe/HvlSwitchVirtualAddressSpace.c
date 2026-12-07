/*
 * XREFs of HvlSwitchVirtualAddressSpace
 * Callers:
 *     KeForceDetachProcess
 *     KeUnstackDetachProcess
 *     KiAttachProcess
 *     KiDetachProcess
 *     KiLoadDirectoryTableBase
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDetachFromWorkingSet
 *     MiUnlockStealVm
 *     SwapContext
 * Callees:
 *     HvcallInitiateHypercall
 */

__int64 __fastcall HvlSwitchVirtualAddressSpace(__int64 a1)
{
  return HvcallInitiateHypercall(65537LL, a1, 0LL);
}
