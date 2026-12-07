/*
 * XREFs of KiIpiStallOnPacketTargets
 * Callers:
 *     KeFlushRsb
 *     KeIpiGenericCall
 *     KeUpdateThreadTag
 *     KiAdjustUserIsolationDomainThread
 *     KiInitializeDynamicProcessorDpc
 *     KiIpiTargetCall
 *     KiRequestApcInterruptSynchronously
 *     KiSrcuReadUnlockRemote
 * Callees:
 *     KiIpiStallOnPacketTargetsPrcb
 */

__int64 __fastcall KiIpiStallOnPacketTargets(__int64 a1)
{
  return KiIpiStallOnPacketTargetsPrcb(a1, (__int64)KeGetCurrentPrcb());
}
