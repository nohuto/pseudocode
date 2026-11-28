/*
 * XREFs of PciClearAerRootErrorStatus @ 0x140020EA8
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14001A370 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressPcProcessWorkQueueItem @ 0x14002D620 (ExpressPcProcessWorkQueueItem.c)
 *     PciRcecInterruptRoutine @ 0x140030680 (PciRcecInterruptRoutine.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x140067EB4 (PciRpRcecInitAerAndWheaSupport.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

void __fastcall PciClearAerRootErrorStatus(__int64 a1, unsigned int a2, unsigned __int16 a3, unsigned __int8 *a4)
{
  int v4; // edi

  v4 = a3;
  *(_DWORD *)a4 = 0x7FFFFFFF;
  PciWriteSlotConfig(a1, a2, (__int64)a4, a3 + 48, 4u);
  PciReadSlotConfig(a1, a2, a4, v4 + 48, 4u);
}
