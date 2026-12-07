/*
 * XREFs of KdpSysReadBusData
 * Callers:
 *     KdpGetBusData
 *     KdSystemDebugControl
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalGetBusDataByOffset
 */

__int64 __fastcall KdpSysReadBusData(
        BUS_DATA_TYPE a1,
        ULONG a2,
        ULONG a3,
        ULONG Offset,
        PVOID Buffer,
        ULONG Length,
        _DWORD *a7)
{
  int BusDataByOffset; // eax

  if ( a1 == PCIConfiguration )
  {
    BusDataByOffset = guard_dispatch_icall_no_overrides(a2, a3, Buffer);
  }
  else
  {
    BusDataByOffset = HalGetBusDataByOffset(a1, a2, a3, Buffer, Offset, Length);
  }
  *a7 = BusDataByOffset;
  return Length != BusDataByOffset ? 0xC0000001 : 0;
}
