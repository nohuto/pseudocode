/*
 * XREFs of KiUnshadowKernelSectionByAddress
 * Callers:
 *     KiShadowProcessorAllocation
 * Callees:
 *     MmDeleteShadowMapping
 *     RtlImageNtHeaderEx
 *     RtlSectionTableFromVirtualAddress
 */

_QWORD *KiUnshadowKernelSectionByAddress()
{
  PIMAGE_SECTION_HEADER v0; // rax
  unsigned int PhysicalAddress; // edx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp+8h] BYREF

  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)0x140000000LL, 0LL, &OutHeaders);
  v0 = RtlSectionTableFromVirtualAddress(
         OutHeaders,
         (PVOID)0x140000000LL,
         (unsigned int)KiDivideErrorFaultShadow - 0x40000000);
  PhysicalAddress = v0->Misc.PhysicalAddress;
  if ( PhysicalAddress <= v0->SizeOfRawData )
  {
    PhysicalAddress = v0->SizeOfRawData;
  }
  return MmDeleteShadowMapping(0x140000000LL + v0->VirtualAddress, (PhysicalAddress + 4095) & 0xFFFFF000);
}
