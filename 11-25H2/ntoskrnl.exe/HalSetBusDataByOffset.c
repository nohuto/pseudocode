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
  ULONG v9; // ebp
  ULONG v10; // r15d
  ULONG v11; // ebx
  ULONG *v13; // r9
  ULONG v14; // esi
  ULONG v15; // ebx
  __int64 v16; // rdx
  size_t Size; // [rsp+28h] [rbp-50h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  ULONG v19; // [rsp+80h] [rbp+8h] BYREF

  v8 = BusNumber;
  if ( BusDataType )
  {
    if ( BusDataType == PCIConfiguration )
    {
      v19 = 0;
      v9 = Length;
      v10 = Offset;
      v11 = BusNumber >> 8;
      if ( !qword_140E00D00
        || (v13 = &v19,
            LOBYTE(v13) = BusNumber,
            (unsigned int)guard_dispatch_icall_no_overrides(
                            0LL,
                            retaddr,
                            (unsigned __int16)v11,
                            v13,
                            SlotNumber & 0x1F,
                            (unsigned __int8)SlotNumber >> 5,
                            Offset,
                            Length,
                            Buffer,
                            &v19) == -1073741810) )
      {
        LODWORD(Size) = v9;
        LOBYTE(BusNumber) = v8;
        return HalpSetPCIData((unsigned __int16)v11, *(__int64 *)&BusNumber, SlotNumber, (char *)Buffer, v10, Size);
      }
      else
      {
        return v19;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v14 = HalpCmosBusParameterTable;
    v15 = SlotNumber;
    if ( SlotNumber + Length - 1 <= HalpCmosBusParameterTable )
    {
      v14 = SlotNumber + Length - 1;
    }
    HalpAcquireCmosSpinLock();
    if ( SlotNumber <= v14 )
    {
      do
      {
        LOBYTE(v16) = *(_BYTE *)Buffer;
        guard_dispatch_icall_no_overrides(v15++, v16);
        Buffer = (char *)Buffer + 1;
      }
      while ( v15 <= v14 );
    }
    HalpReleaseCmosSpinLock();
    return v15 - SlotNumber;
  }
}
