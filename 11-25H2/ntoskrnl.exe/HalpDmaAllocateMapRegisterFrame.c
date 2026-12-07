/*
 * XREFs of HalpDmaAllocateMapRegisterFrame
 * Callers:
 *     HalpDmaAllocateMapRegisters
 * Callees:
 *     HalpDmaCvmSetPageShareability
 *     HalpMmAllocCtxAlloc
 *     MmAllocateContiguousMemoryEx
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HalpDmaAllocateMapRegisterFrame(__int64 a1)
{
  __int64 result; // rax
  int v2; // eax
  int v3; // eax
  PVOID BaseAddress; // [rsp+60h] [rbp+8h] BYREF
  ULONG_PTR NumberOfBytes; // [rsp+68h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  if ( HalpDmaCvmConfiguration )
  {
    NumberOfBytes = 4096LL;
    if ( MmAllocateContiguousMemoryEx(
           &NumberOfBytes,
           0LL,
           (PHYSICAL_ADDRESS)-1LL,
           0LL,
           0x80000000,
           4u,
           0LL,
           'DlaH',
           0,
           &BaseAddress) >= 0 )
    {
      NumberOfBytes = MmGetPhysicalAddress(BaseAddress).QuadPart;
      HalpDmaCvmSetPageShareability(NumberOfBytes, 1LL, 1, (__int64 *)&NumberOfBytes);
      if ( v2 < 0 )
      {
        goto LABEL_8;
      }
      result = (__int64)MmMapIoSpaceEx((PHYSICAL_ADDRESS)NumberOfBytes, 0x1000uLL, 4u);
      if ( result )
      {
        return result;
      }
      HalpDmaCvmSetPageShareability(NumberOfBytes, 1LL, 0, 0LL);
      if ( v3 >= 0 )
      {
LABEL_8:
        MmFreeContiguousMemory(BaseAddress);
      }
    }
    return 0LL;
  }
  result = HalpMmAllocCtxAlloc(a1, 4096LL);
  if ( !result )
  {
    return 0LL;
  }
  return result;
}
