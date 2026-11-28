/*
 * XREFs of MapViewOfFile @ 0x1800A5210
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  DWORD v5; // r9d
  ULONG AllocationType; // r10d
  unsigned int v7; // edx
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  SectionOffset.HighPart = dwFileOffsetHigh;
  ViewSize[0] = dwNumberOfBytesToMap;
  SectionOffset.LowPart = dwFileOffsetLow;
  BaseAddress = 0LL;
  v5 = dwDesiredAccess & 0x7FFFFFFF;
  if ( (dwDesiredAccess & 0x80000000) == 0 )
    v5 = dwDesiredAccess;
  AllocationType = ((int)dwDesiredAccess >> 31) & 0x2000 | 0x20000000;
  if ( (v5 & 0x20000000) == 0 )
    AllocationType = ((int)dwDesiredAccess >> 31) & 0x2000;
  v7 = v5 & 0xDFFFFFFF;
  if ( (v5 & 0x20000000) == 0 )
    v7 = v5;
  v8 = v7 & 0xBFFFFFFF;
  if ( (v7 & 0x40000000) == 0 )
    v8 = v7;
  if ( v8 == 33 )
  {
    v9 = 128;
  }
  else if ( v8 == 1 )
  {
    v9 = 8;
  }
  else if ( (v8 & 2) != 0 )
  {
    if ( (v8 & 0x20) != 0 )
      v9 = 64;
    else
      v9 = 4;
  }
  else if ( (v8 & 4) != 0 )
  {
    if ( (v8 & 0x20) != 0 )
      v9 = 32;
    else
      v9 = 2;
  }
  else
  {
    v9 = 1;
  }
  v10 = NtMapViewOfSection(
          hFileMappingObject,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &BaseAddress,
          0LL,
          0LL,
          &SectionOffset,
          ViewSize,
          ViewShare,
          AllocationType,
          ((v7 & 0x40000000) != 0 ? 0x40000000 : 0) | v9);
  if ( v10 >= 0 )
    return BaseAddress;
  BaseSetLastNTError(v10);
  return 0LL;
}
