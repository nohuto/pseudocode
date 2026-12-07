/*
 * XREFs of RtlImageRvaToSection
 * Callers:
 *     LdrVerifyImageMatchesChecksumEx
 *     RtlImageRvaToVa
 * Callees:
 *     <none>
 */

PIMAGE_SECTION_HEADER RtlImageRvaToSection(PIMAGE_NT_HEADERS NtHeaders, PVOID BaseOfImage, ULONG Rva)
{
  _IMAGE_SECTION_HEADER *v3; // r9
  unsigned int i; // eax
  ULONG VirtualAddress; // edx

  v3 = (_IMAGE_SECTION_HEADER *)((char *)&NtHeaders->OptionalHeader + NtHeaders->FileHeader.SizeOfOptionalHeader);
  for ( i = 0; i < NtHeaders->FileHeader.NumberOfSections; ++i )
  {
    VirtualAddress = v3->VirtualAddress;
    if ( Rva >= VirtualAddress && Rva < v3->SizeOfRawData + VirtualAddress )
    {
      return v3;
    }
    ++v3;
  }
  return 0LL;
}
