/*
 * XREFs of HalpDmaCvmMakeContiguousVirtualBufferPrivate
 * Callers:
 *     HalFreeCommonBufferV3
 * Callees:
 *     HalpDmaCvmSetPageShareability
 *     MmGetPhysicalAddress
 *     MmUnmapIoSpace
 */

void __fastcall HalpDmaCvmMakeContiguousVirtualBufferPrivate(PVOID BaseAddress, SIZE_T NumberOfBytes)
{
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  int v5; // eax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  PhysicalAddress = MmGetPhysicalAddress(BaseAddress);
  if ( !byte_140FC1C41 && (PhysicalAddress.QuadPart & qword_140FC1C48) != 0 )
  {
    HalpDmaCvmSetPageShareability(
      PhysicalAddress.QuadPart,
      (NumberOfBytes >> 12) + ((NumberOfBytes & 0xFFF) != 0),
      0,
      &v6);
    if ( v5 >= 0 )
    {
      MmUnmapIoSpace(BaseAddress, NumberOfBytes);
    }
  }
}
