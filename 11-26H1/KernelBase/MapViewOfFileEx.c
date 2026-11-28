/*
 * XREFs of MapViewOfFileEx @ 0x1800C0AD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFileEx(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap,
        LPVOID lpBaseAddress)
{
  DWORD v6; // r9d
  ULONG AllocationType; // r10d
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // eax
  int v11; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  ViewSize[0] = dwNumberOfBytesToMap;
  SectionOffset.HighPart = dwFileOffsetHigh;
  BaseAddress = lpBaseAddress;
  SectionOffset.LowPart = dwFileOffsetLow;
  v6 = dwDesiredAccess & 0x7FFFFFFF;
  if ( (dwDesiredAccess & 0x80000000) == 0 )
    v6 = dwDesiredAccess;
  AllocationType = ((int)dwDesiredAccess >> 31) & 0x2000 | 0x20000000;
  if ( (v6 & 0x20000000) == 0 )
    AllocationType = ((int)dwDesiredAccess >> 31) & 0x2000;
  v8 = v6 & 0xDFFFFFFF;
  if ( (v6 & 0x20000000) == 0 )
    v8 = v6;
  v9 = v8 & 0xBFFFFFFF;
  if ( (v8 & 0x40000000) == 0 )
    v9 = v8;
  if ( v9 == 33 )
  {
    v10 = 128;
  }
  else if ( v9 == 1 )
  {
    v10 = 8;
  }
  else if ( (v9 & 2) != 0 )
  {
    if ( (v9 & 0x20) != 0 )
      v10 = 64;
    else
      v10 = 4;
  }
  else if ( (v9 & 4) != 0 )
  {
    if ( (v9 & 0x20) != 0 )
      v10 = 32;
    else
      v10 = 2;
  }
  else
  {
    v10 = 1;
  }
  v11 = NtMapViewOfSection(
          hFileMappingObject,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &BaseAddress,
          0LL,
          0LL,
          &SectionOffset,
          ViewSize,
          ViewShare,
          AllocationType,
          ((v8 & 0x40000000) != 0 ? 0x40000000 : 0) | v10);
  if ( v11 >= 0 )
    return BaseAddress;
  BaseSetLastNTError(v11);
  return 0LL;
}
