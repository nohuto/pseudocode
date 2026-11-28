/*
 * XREFs of PciDevice_DelayByTimePassive @ 0x140015D78
 * Callers:
 *     PciBridgeInterface_Delay @ 0x140015D60 (PciBridgeInterface_Delay.c)
 *     ExpressPcWaitForRootPort @ 0x140061E00 (ExpressPcWaitForRootPort.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciDevice_DelayByTimePassive(_QWORD *a1)
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -10LL * *a1;
  return KeDelayExecutionThread(0, 0, &Interval);
}
