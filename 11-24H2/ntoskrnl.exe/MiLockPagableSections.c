/*
 * XREFs of MiLockPagableSections
 * Callers:
 *     MiCancelPhase0Locking
 *     MiEnablePagingOfDriver
 *     MiUnlockBootPageSections
 * Callees:
 *     MiImagePagable
 *     MiLockPagableImageSection
 *     MmImageSectionPagable
 *     RtlImageNtHeaderEx
 */

int __fastcall MiLockPagableSections(__int64 a1, unsigned int a2)
{
  void *v2; // rbx
  __int64 SizeOfOptionalHeader; // rax
  int NumberOfSections; // edi
  char *v7; // rbx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(void **)(a1 + 48);
  SizeOfOptionalHeader = MiImagePagable(a1, (unsigned __int64)v2);
  if ( SizeOfOptionalHeader )
  {
    OutHeaders = 0LL;
    RtlImageNtHeaderEx(1u, v2, 0LL, &OutHeaders);
    SizeOfOptionalHeader = OutHeaders->FileHeader.SizeOfOptionalHeader;
    NumberOfSections = OutHeaders->FileHeader.NumberOfSections;
    v7 = (char *)&OutHeaders->OptionalHeader + SizeOfOptionalHeader;
    if ( OutHeaders->FileHeader.NumberOfSections )
    {
      do
      {
        LODWORD(SizeOfOptionalHeader) = MmImageSectionPagable((__int64)v7);
        if ( (_DWORD)SizeOfOptionalHeader )
        {
          LODWORD(SizeOfOptionalHeader) = MiLockPagableImageSection(a1, (ULONG_PTR)v7, a2);
        }
        v7 += 40;
        --NumberOfSections;
      }
      while ( NumberOfSections );
    }
  }
  return SizeOfOptionalHeader;
}
