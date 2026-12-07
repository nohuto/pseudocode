/*
 * XREFs of RtlAddressInSectionTable
 * Callers:
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     RtlImageDirectoryEntryToData
 *     RtlpImageDirectoryEntryToData32
 *     RtlpImageDirectoryEntryToDataEx
 * Callees:
 *     RtlSectionTableFromVirtualAddress
 */

PVOID RtlAddressInSectionTable(PIMAGE_NT_HEADERS NtHeaders, PVOID BaseOfImage, ULONG VirtualAddress)
{
  __int64 v3; // rdi
  PIMAGE_SECTION_HEADER v5; // rax
  PVOID result; // rax

  v3 = VirtualAddress;
  v5 = RtlSectionTableFromVirtualAddress(NtHeaders, BaseOfImage, VirtualAddress);
  if ( !v5 )
  {
    return 0LL;
  }
  result = (char *)BaseOfImage + v5->PointerToRawData - (unsigned __int64)v5->VirtualAddress + v3;
  if ( (unsigned __int64)BaseOfImage <= 0x7FFFFFFEFFFFLL && (unsigned __int64)result > 0x7FFFFFFEFFFFLL )
  {
    return 0LL;
  }
  return result;
}
