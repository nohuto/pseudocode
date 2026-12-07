/*
 * XREFs of HalAllocateCommonBufferExV2
 * Callers:
 *     HalAllocateCommonBufferV2
 * Callees:
 *     MmAllocateContiguousNodeMemory
 *     MmGetPhysicalAddress
 */

PVOID __fastcall HalAllocateCommonBufferExV2(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        unsigned int a3,
        PHYSICAL_ADDRESS *a4,
        __int64 a5,
        NODE_REQUIREMENT PreferredNode)
{
  SIZE_T v6; // r10
  PHYSICAL_ADDRESS v8; // r8
  PVOID ContiguousNodeMemory; // rax
  PVOID v10; // rbx

  v6 = a3;
  if ( a2 )
  {
    v8 = *a2;
  }
  else
  {
    v8 = *(PHYSICAL_ADDRESS *)(a1 + 144);
  }
  ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                           v6,
                           0LL,
                           v8,
                           (PHYSICAL_ADDRESS)((-(__int64)(*(_BYTE *)(a1 + 153) != 0) & 0xFFFF0000LL) + 0x10000),
                           *(_BYTE *)(a1 + 445) != 0 ? 4 : 516,
                           PreferredNode);
  v10 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    *a4 = MmGetPhysicalAddress(ContiguousNodeMemory);
  }
  return v10;
}
