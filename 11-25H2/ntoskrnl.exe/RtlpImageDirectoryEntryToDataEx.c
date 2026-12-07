/*
 * XREFs of RtlpImageDirectoryEntryToDataEx
 * Callers:
 *     RtlCaptureRetpolineImportRvas
 *     RtlpCaptureRetpolineBinaryInfoForImage
 * Callees:
 *     RtlAddressInSectionTable
 *     RtlpImageDirectoryEntryToData32
 */

__int64 __fastcall RtlpImageDirectoryEntryToDataEx(
        PVOID BaseOfImage,
        char a2,
        unsigned __int16 a3,
        unsigned int *a4,
        char **a5)
{
  unsigned int v5; // ebx
  char v6; // r10
  __int64 v9; // rdx
  _IMAGE_NT_HEADERS64 *NtHeaders; // r9
  unsigned __int16 Magic; // ax
  __int64 v12; // rax
  __int64 VirtualAddress; // r8
  char *v15; // rax
  char *v16; // rsi

  v5 = 0;
  v6 = a2;
  *a5 = 0LL;
  if ( ((unsigned __int8)BaseOfImage & 3) != 0 )
  {
    v6 = 0;
    v9 = (unsigned __int8)BaseOfImage & 1;
    BaseOfImage = (PVOID)((unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    if ( !v9 )
    {
      v6 = a2;
    }
  }
  if ( (char *)BaseOfImage - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_WORD *)BaseOfImage != 23117 )
  {
    return (unsigned int)-1073741701;
  }
  NtHeaders = (_IMAGE_NT_HEADERS64 *)((char *)BaseOfImage + *((unsigned int *)BaseOfImage + 15));
  if ( NtHeaders < BaseOfImage
    || (unsigned __int64)BaseOfImage <= 0x7FFFFFFEFFFFLL
    && ((_IMAGE_NT_HEADERS64 *)((char *)&NtHeaders->OptionalHeader.DataDirectory[15].Size + 3) < NtHeaders
     || (unsigned __int64)&NtHeaders->OptionalHeader.DataDirectory[15].Size + 3 > 0x7FFFFFFEFFFFLL) )
  {
    return (unsigned int)-1073741701;
  }
  if ( NtHeaders->Signature != 17744 )
  {
    return (unsigned int)-1073741701;
  }
  Magic = NtHeaders->OptionalHeader.Magic;
  if ( Magic == 267 )
  {
    return (unsigned int)RtlpImageDirectoryEntryToData32((char *)BaseOfImage, v6, a3, a4, NtHeaders, a5);
  }
  if ( Magic != 523 || a3 >= NtHeaders->OptionalHeader.NumberOfRvaAndSizes )
  {
    return (unsigned int)-1073741811;
  }
  v12 = a3;
  VirtualAddress = NtHeaders->OptionalHeader.DataDirectory[a3].VirtualAddress;
  if ( (_DWORD)VirtualAddress )
  {
    if ( (unsigned __int64)BaseOfImage <= 0x7FFFFFFEFFFFLL )
    {
      v16 = (char *)BaseOfImage + VirtualAddress - 1;
      if ( (unsigned __int64)v16 > 0x7FFFFFFEFFFFLL || v16 < BaseOfImage )
      {
        return (unsigned int)-1073741811;
      }
    }
    *a4 = NtHeaders->OptionalHeader.DataDirectory[v12].Size;
    if ( v6 || (unsigned int)VirtualAddress < NtHeaders->OptionalHeader.SizeOfHeaders )
    {
      *a5 = (char *)BaseOfImage + VirtualAddress;
    }
    else
    {
      v15 = (char *)RtlAddressInSectionTable(NtHeaders, BaseOfImage, VirtualAddress);
      *a5 = v15;
      if ( !v15 )
      {
        return (unsigned int)-1073741811;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v5;
}
