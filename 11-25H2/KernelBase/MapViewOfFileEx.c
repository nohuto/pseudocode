/*
 * XREFs of MapViewOfFileEx @ 0x1800BCA30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFileEx(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap,
        LPVOID lpBaseAddress)
{
  int v7; // r8d
  DWORD v8; // r9d
  ULONG AllocationType; // edx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // r8d
  ULONG AccessProtection; // eax
  int v14; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  SectionOffset.HighPart = dwFileOffsetHigh;
  v7 = ((int)dwDesiredAccess >> 31) & 0x2000;
  ViewSize[0] = dwNumberOfBytesToMap;
  SectionOffset.LowPart = dwFileOffsetLow;
  v8 = dwDesiredAccess & 0x7FFFFFFF;
  BaseAddress = lpBaseAddress;
  if ( (dwDesiredAccess & 0x80000000) == 0 )
    v8 = dwDesiredAccess;
  AllocationType = v7 | 0x20000000;
  if ( (v8 & 0x20000000) == 0 )
    AllocationType = v7;
  v10 = v8 & 0xDFFFFFFF;
  if ( (v8 & 0x20000000) == 0 )
    v10 = v8;
  v11 = v10 & 0xBFFFFFFF;
  v12 = v10 & 0x40000000;
  if ( (v10 & 0x40000000) == 0 )
    v11 = v10;
  if ( v11 == 33 )
  {
    AccessProtection = 1073741952;
    if ( !v12 )
      AccessProtection = 128;
  }
  else if ( v11 == 1 )
  {
    AccessProtection = 1073741832;
    if ( !v12 )
      AccessProtection = 8;
  }
  else if ( (v11 & 2) != 0 )
  {
    if ( (v11 & 0x20) != 0 )
    {
      AccessProtection = 1073741888;
      if ( !v12 )
        AccessProtection = 64;
    }
    else
    {
      AccessProtection = 1073741828;
      if ( !v12 )
        AccessProtection = 4;
    }
  }
  else if ( (v11 & 4) != 0 )
  {
    if ( (v11 & 0x20) != 0 )
    {
      AccessProtection = 1073741856;
      if ( !v12 )
        AccessProtection = 32;
    }
    else
    {
      AccessProtection = 1073741826;
      if ( !v12 )
        AccessProtection = 2;
    }
  }
  else
  {
    AccessProtection = 1073741825;
    if ( !v12 )
      AccessProtection = 1;
  }
  v14 = NtMapViewOfSection(
          hFileMappingObject,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &BaseAddress,
          0LL,
          0LL,
          &SectionOffset,
          ViewSize,
          ViewShare,
          AllocationType,
          AccessProtection);
  if ( v14 >= 0 )
    return BaseAddress;
  BaseSetLastNTError(v14);
  return 0LL;
}
