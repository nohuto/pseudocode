/*
 * XREFs of TtDestroyTable @ 0x140115644
 * Callers:
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     Ipv6pInitializeRouterContext @ 0x14009E570 (Ipv6pInitializeRouterContext.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140115220 (IppCleanupInterfaceWorkerRoutine.c)
 *     Ipv6pUninitializeRouterContext @ 0x14012C1B0 (Ipv6pUninitializeRouterContext.c)
 *     IppCleanupNextHeaderProcessor @ 0x14017E050 (IppCleanupNextHeaderProcessor.c)
 *     IppUninitializeIprLockedSet @ 0x14017EC44 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x140184E68 (IppUninitializeMfeSet.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel();
  ExFreePoolWithTag(P, 0);
}
