/*
 * XREFs of HalGetBusDataByOffset
 * Callers:
 *     HalGetBusData
 *     HalpPiix4Detect
 *     HalpWhackICHUsbSmi
 *     KdpSysReadBusData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetPCIData
 *     HalpGetSetCmosData
 *     memset_0
 */

// local variable allocation has failed, the output may be wrong!
ULONG __stdcall HalGetBusDataByOffset(
        BUS_DATA_TYPE BusDataType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PVOID Buffer,
        ULONG Offset,
        ULONG Length)
{
  char v8; // bl
  ULONG v9; // esi
  __int64 v10; // rcx
  int v11; // eax

  v8 = BusNumber;
  if ( BusDataType == Cmos )
  {
    return HalpGetSetCmosData(*(__int64 *)&BusDataType, SlotNumber, Buffer, Length, 0);
  }
  if ( BusDataType != PCIConfiguration || BusNumber > HalpMaxPciBus || BusNumber < HalpMinPciBus )
  {
    return 0;
  }
  v9 = BusNumber >> 8;
  if ( qword_140E00D00
    && (v10 = SlotNumber & 0x1F, LOBYTE(v10) = 1, v11 = guard_dispatch_icall_no_overrides(v10), v11 != -1073741810) )
  {
    if ( v11 < 0 )
    {
      memset_0(Buffer, 255, Length);
    }
    return 0;
  }
  else
  {
    LOBYTE(BusNumber) = v8;
    return HalpGetPCIData((unsigned __int16)v9, *(__int64 *)&BusNumber, SlotNumber, (char *)Buffer, Offset, Length);
  }
}
