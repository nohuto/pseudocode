/*
 * XREFs of HalpDmaFreeMapRegisterFrame
 * Callers:
 *     HalpDmaAllocateMapRegisters
 * Callees:
 *     HalpDmaCvmSetPageShareability
 *     HalpMmAllocCtxFree
 *     MiUnmapContiguousMemory
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpDmaFreeMapRegisterFrame(void *a1)
{
  __int64 QuadPart; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+38h] [rbp+10h] BYREF

  if ( HalpDmaCvmConfiguration )
  {
    PhysicalAddress = MmGetPhysicalAddress(a1);
    QuadPart = PhysicalAddress.QuadPart;
    if ( PhysicalAddress.QuadPart )
    {
      MiUnmapContiguousMemory((unsigned __int64)a1, 0x1000uLL, 1);
      HalpDmaCvmSetPageShareability(QuadPart, 1LL, 0, (__int64 *)&PhysicalAddress);
      v5 = v4;
      if ( v4 >= 0 )
      {
        MmFreeContiguousMemory((PVOID)((PhysicalAddress.LowPart & 0xFFF)
                                     + ((__int64)(*(_QWORD *)(48 * ((unsigned __int64)PhysicalAddress.QuadPart >> 12)
                                                            - 0x21FFFFFFFFF8LL) << 25) >> 16)));
      }
      return v5;
    }
    else
    {
      return 3221225711LL;
    }
  }
  else
  {
    HalpMmAllocCtxFree((__int64)a1, (__int64)a1);
    return 0LL;
  }
}
