/*
 * XREFs of TtDestroyTable @ 0x1401153A4
 * Callers:
 *     IppCreateInterface @ 0x140099EF0 (IppCreateInterface.c)
 *     Ipv6pInitializeRouterContext @ 0x14009E1B0 (Ipv6pInitializeRouterContext.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140114F80 (IppCleanupInterfaceWorkerRoutine.c)
 *     Ipv6pUninitializeRouterContext @ 0x14012BF10 (Ipv6pUninitializeRouterContext.c)
 *     IppCleanupNextHeaderProcessor @ 0x14017E260 (IppCleanupNextHeaderProcessor.c)
 *     IppUninitializeIprLockedSet @ 0x14017EE54 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x140185078 (IppUninitializeMfeSet.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel();
  ExFreePoolWithTag(P, 0);
}
