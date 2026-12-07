/*
 * XREFs of LdrRelocateImageWithBias
 * Callers:
 *     LdrpProtectAndRelocateImage
 * Callees:
 *     LdrProcessRelocationBlockLongLong
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall LdrRelocateImageWithBias(PVOID BaseOfImage)
{
  unsigned int v1; // ebx
  PIMAGE_NT_HEADERS v3; // rdi
  unsigned __int64 ImageBase_high; // rbp
  unsigned __int16 *v5; // rax
  ULONG v6; // esi
  unsigned int v7; // r8d
  PIMAGE_NT_HEADERS v9; // [rsp+70h] [rbp+18h] BYREF
  ULONG Size; // [rsp+78h] [rbp+20h] BYREF

  v1 = 0;
  Size = 0;
  v9 = 0LL;
  if ( RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &v9) < 0 )
  {
    return (unsigned int)-1073741701;
  }
  v3 = v9;
  if ( v9->OptionalHeader.Magic == 267 )
  {
    ImageBase_high = HIDWORD(v9->OptionalHeader.ImageBase);
    goto LABEL_5;
  }
  if ( v9->OptionalHeader.Magic != 523 )
  {
    return (unsigned int)-1073741701;
  }
  ImageBase_high = v9->OptionalHeader.ImageBase;
LABEL_5:
  v5 = (unsigned __int16 *)RtlImageDirectoryEntryToData(BaseOfImage, 1u, 5u, &Size);
  if ( v5 && (v6 = Size) != 0 )
  {
    while ( v6 )
    {
      v7 = *((_DWORD *)v5 + 1);
      v6 -= v7;
      v5 = LdrProcessRelocationBlockLongLong(
             v3->FileHeader.Machine,
             (__int64)BaseOfImage + *(unsigned int *)v5,
             (v7 - 8) >> 1,
             v5 + 4,
             (__int64)BaseOfImage - ImageBase_high);
      if ( !v5 )
      {
        return (unsigned int)-1073741701;
      }
    }
  }
  else
  {
    return (v3->FileHeader.Characteristics & 1) != 0 ? 0xC0000018 : 0;
  }
  return v1;
}
