/*
 * XREFs of LdrpCorFixupImage
 * Callers:
 *     LdrpCompleteMapModule
 *     LdrpInitializeProcess
 * Callees:
 *     memmove
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     ZwProtectVirtualMemory
 */

NTSTATUS __fastcall LdrpCorFixupImage(PVOID BaseOfImage)
{
  _BYTE *v1; // rax
  PIMAGE_NT_HEADERS v2; // rbx
  unsigned __int64 *p_SizeOfHeapCommit; // r14
  char *v4; // rsi
  NTSTATUS result; // eax
  NTSTATUS v6; // edi
  unsigned int SizeOfHeapReserve_high; // eax
  unsigned __int16 Machine; // ax
  ULONG_PTR RegionSize[2]; // [rsp+30h] [rbp-10h] BYREF
  PVOID BaseOfImagea; // [rsp+80h] [rbp+40h] BYREF
  ULONG NewProtection; // [rsp+88h] [rbp+48h] BYREF
  ULONG Size; // [rsp+90h] [rbp+50h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+98h] [rbp+58h] BYREF

  BaseOfImagea = BaseOfImage;
  NewProtection = 0;
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &OutHeaders);
  v1 = RtlImageDirectoryEntryToData(BaseOfImagea, 1u, 0xEu, &Size);
  v2 = OutHeaders;
  if ( OutHeaders->OptionalHeader.Magic != 267 || OutHeaders->FileHeader.Machine != 332 || (v1[16] & 2) != 0 )
  {
    Machine = OutHeaders->FileHeader.Machine;
    if ( Machine < SharedUserData.ImageNumberLow || Machine > SharedUserData.ImageNumberHigh )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    else
    {
      return 0;
    }
  }
  p_SizeOfHeapCommit = &OutHeaders->OptionalHeader.SizeOfHeapCommit;
  v4 = (char *)&OutHeaders->OptionalHeader
     + 32 * OutHeaders->FileHeader.NumberOfSections
     + 8 * OutHeaders->FileHeader.NumberOfSections
     + OutHeaders->FileHeader.SizeOfOptionalHeader;
  RegionSize[0] = 4096LL;
  if ( (unsigned __int64)(v4 - (_BYTE *)BaseOfImagea + 16) > 0x1000 )
  {
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  result = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseOfImagea, RegionSize, 4u, &NewProtection);
  v6 = result;
  if ( result >= 0 )
  {
    memmove(v2->OptionalHeader.DataDirectory, &v2->OptionalHeader.SizeOfHeapCommit, v4 - (char *)p_SizeOfHeapCommit);
    SizeOfHeapReserve_high = HIDWORD(v2->OptionalHeader.SizeOfHeapReserve);
    v2->FileHeader.SizeOfOptionalHeader += 16;
    v2->OptionalHeader.NumberOfRvaAndSizes = SizeOfHeapReserve_high;
    v2->OptionalHeader.LoaderFlags = v2->OptionalHeader.SizeOfHeapReserve;
    *p_SizeOfHeapCommit = HIDWORD(v2->OptionalHeader.SizeOfStackCommit);
    v2->OptionalHeader.SizeOfHeapReserve = LODWORD(v2->OptionalHeader.SizeOfStackCommit);
    v2->OptionalHeader.SizeOfStackCommit = HIDWORD(v2->OptionalHeader.SizeOfStackReserve);
    v2->OptionalHeader.SizeOfStackReserve = LODWORD(v2->OptionalHeader.SizeOfStackReserve);
    v2->OptionalHeader.ImageBase = HIDWORD(v2->OptionalHeader.ImageBase);
    v2->OptionalHeader.Magic = 523;
    ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseOfImagea, RegionSize, NewProtection, &NewProtection);
    return v6;
  }
  return result;
}
