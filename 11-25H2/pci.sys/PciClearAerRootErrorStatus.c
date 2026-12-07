/*
 * XREFs of PciClearAerRootErrorStatus
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 *     ExpressRootPortAerInterruptRoutine
 *     ExpressRootPortMessageRoutine
 *     PciRcecInterruptRoutine
 *     PciRpRcecInitAerAndWheaSupport
 * Callees:
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 */

void __fastcall PciClearAerRootErrorStatus(__int64 a1, unsigned int a2, unsigned __int16 a3, unsigned __int8 *a4)
{
  int v4; // edi

  v4 = a3;
  *(_DWORD *)a4 = 0x7FFFFFFF;
  PciWriteSlotConfig(a1, a2, a4, a3 + 48, 4u);
  PciReadSlotConfig(a1, a2, a4, v4 + 48, 4u);
}
