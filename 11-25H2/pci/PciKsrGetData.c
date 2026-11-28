/*
 * XREFs of PciKsrGetData @ 0x1400207D0
 * Callers:
 *     PciKsrInvalidateData @ 0x14002E348 (PciKsrInvalidateData.c)
 *     PciKsrSaveDeviceData @ 0x14002E764 (PciKsrSaveDeviceData.c)
 * Callees:
 *     PciKsrFindDataByBusAndSlot @ 0x14002DEC4 (PciKsrFindDataByBusAndSlot.c)
 */

char __fastcall PciKsrGetData(__int64 a1, __int64 *a2)
{
  __int64 DataByBusAndSlot; // rax

  if ( !PciKsrData )
    return 0;
  DataByBusAndSlot = PciKsrFindDataByBusAndSlot(
                       *(unsigned int *)(a1 + 32),
                       a1 + 36,
                       PciKsrData,
                       (unsigned int)PciKsrDataCount);
  if ( !DataByBusAndSlot )
    return 0;
  if ( a2 )
    *a2 = DataByBusAndSlot;
  return 1;
}
