/*
 * XREFs of MapViewOfFile @ 0x18001BC50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  int v6; // r8d
  DWORD v7; // r9d
  ULONG AllocationType; // edx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // r8d
  ULONG AccessProtection; // eax
  int v13; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  SectionOffset.HighPart = dwFileOffsetHigh;
  SectionOffset.LowPart = dwFileOffsetLow;
  v6 = ((int)dwDesiredAccess >> 31) & 0x2000;
  ViewSize[0] = dwNumberOfBytesToMap;
  v7 = dwDesiredAccess & 0x7FFFFFFF;
  BaseAddress = 0LL;
  if ( (dwDesiredAccess & 0x80000000) == 0 )
    v7 = dwDesiredAccess;
  AllocationType = v6 | 0x20000000;
  if ( (v7 & 0x20000000) == 0 )
    AllocationType = v6;
  v9 = v7 & 0xDFFFFFFF;
  if ( (v7 & 0x20000000) == 0 )
    v9 = v7;
  v10 = v9 & 0xBFFFFFFF;
  v11 = v9 & 0x40000000;
  if ( (v9 & 0x40000000) == 0 )
    v10 = v9;
  if ( v10 == 33 )
  {
    AccessProtection = 1073741952;
    if ( !v11 )
      AccessProtection = 128;
  }
  else if ( v10 == 1 )
  {
    AccessProtection = 1073741832;
    if ( !v11 )
      AccessProtection = 8;
  }
  else if ( (v10 & 2) != 0 )
  {
    if ( (v10 & 0x20) != 0 )
    {
      AccessProtection = 1073741888;
      if ( !v11 )
        AccessProtection = 64;
    }
    else
    {
      AccessProtection = 1073741828;
      if ( !v11 )
        AccessProtection = 4;
    }
  }
  else if ( (v10 & 4) != 0 )
  {
    if ( (v10 & 0x20) != 0 )
    {
      AccessProtection = 1073741856;
      if ( !v11 )
        AccessProtection = 32;
    }
    else
    {
      AccessProtection = 1073741826;
      if ( !v11 )
        AccessProtection = 2;
    }
  }
  else
  {
    AccessProtection = 1073741825;
    if ( !v11 )
      AccessProtection = 1;
  }
  v13 = NtMapViewOfSection(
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
  if ( v13 >= 0 )
    return BaseAddress;
  BaseSetLastNTError(v13);
  return 0LL;
}
