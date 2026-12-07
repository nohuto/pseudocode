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
  size_t v9; // r14
  ULONG v10; // r15d
  ULONG v11; // esi
  ULONG *v12; // r9
  __int64 v13; // rcx
  int v14; // eax
  void *retaddr; // [rsp+78h] [rbp+0h]
  ULONG v17; // [rsp+80h] [rbp+8h] BYREF

  v8 = BusNumber;
  if ( BusDataType == Cmos )
  {
    return HalpGetSetCmosData(*(__int64 *)&BusDataType, SlotNumber, Buffer, Length, 0);
  }
  if ( BusDataType != PCIConfiguration || BusNumber > HalpMaxPciBus || BusNumber < HalpMinPciBus )
  {
    return 0;
  }
  v17 = 0;
  v9 = Length;
  v10 = Offset;
  v11 = BusNumber >> 8;
  if ( qword_140E00D00
    && (v12 = &v17,
        v13 = SlotNumber & 0x1F,
        LOBYTE(v12) = BusNumber,
        LOBYTE(v13) = 1,
        v14 = guard_dispatch_icall_no_overrides(
                v13,
                retaddr,
                (unsigned __int16)v11,
                v12,
                SlotNumber & 0x1F,
                (unsigned __int8)SlotNumber >> 5,
                Offset,
                Length,
                Buffer,
                &v17),
        v14 != -1073741810) )
  {
    if ( v14 < 0 )
    {
      memset_0(Buffer, 255, v9);
    }
    return v17;
  }
  else
  {
    LOBYTE(BusNumber) = v8;
    return HalpGetPCIData((unsigned __int16)v11, *(__int64 *)&BusNumber, SlotNumber, (char *)Buffer, v10, v9);
  }
}
