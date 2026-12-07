/*
 * XREFs of HalSetBusDataByOffset
 * Callers:
 *     HalpPiix4Detect
 *     HalSetBusData
 *     KdpSysWriteBusData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 *     HalpSetPCIData
 */

// local variable allocation has failed, the output may be wrong!
ULONG __stdcall HalSetBusDataByOffset(
        BUS_DATA_TYPE BusDataType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PVOID Buffer,
        ULONG Offset,
        ULONG Length)
{
  char v8; // si
  ULONG v9; // ebx
  ULONG v11; // esi
  ULONG v12; // ebx
  size_t Size; // [rsp+28h] [rbp-50h]

  v8 = BusNumber;
  if ( BusDataType )
  {
    if ( BusDataType == PCIConfiguration )
    {
      v9 = BusNumber >> 8;
      if ( !qword_140E00D00 || (unsigned int)guard_dispatch_icall_no_overrides(0LL) == -1073741810 )
      {
        LODWORD(Size) = Length;
        LOBYTE(BusNumber) = v8;
        return HalpSetPCIData((unsigned __int16)v9, *(__int64 *)&BusNumber, SlotNumber, (char *)Buffer, Offset, Size);
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v11 = HalpCmosBusParameterTable;
    v12 = SlotNumber;
    if ( SlotNumber + Length - 1 <= HalpCmosBusParameterTable )
    {
      v11 = SlotNumber + Length - 1;
    }
    HalpAcquireCmosSpinLock();
    if ( SlotNumber <= v11 )
    {
      do
      {
        guard_dispatch_icall_no_overrides(v12++);
        Buffer = (char *)Buffer + 1;
      }
      while ( v12 <= v11 );
    }
    HalpReleaseCmosSpinLock();
    return v12 - SlotNumber;
  }
}
