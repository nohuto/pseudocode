/*
 * XREFs of MapViewOfFileExNuma @ 0x18001B320
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x18006AA10 (GetFileVersionInfoByHandle.c)
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 *     MapViewOfFileFromApp @ 0x1800C6490 (MapViewOfFileFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFileExNuma(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap,
        LPVOID lpBaseAddress,
        DWORD nndPreferred)
{
  DWORD v10; // edx
  int v11; // r11d
  unsigned int v12; // r8d
  int v13; // r9d
  unsigned int v14; // ecx
  int v15; // edx
  ULONG AccessProtection; // r8d
  DWORD v17; // edx
  int v18; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  if ( nndPreferred - 64 > 0xFFFFFFBE )
  {
    v10 = dwDesiredAccess & 0x7FFFFFFF;
    ViewSize[0] = dwNumberOfBytesToMap;
    if ( (dwDesiredAccess & 0x80000000) == 0 )
      v10 = dwDesiredAccess;
    SectionOffset.HighPart = dwFileOffsetHigh;
    v11 = ((int)dwDesiredAccess >> 31) & 0x2000;
    SectionOffset.LowPart = dwFileOffsetLow;
    v12 = v10 & 0xDFFFFFFF;
    BaseAddress = lpBaseAddress;
    if ( (v10 & 0x20000000) == 0 )
      v12 = v10;
    v13 = v11 | 0x20000000;
    if ( (v10 & 0x20000000) == 0 )
      v13 = v11;
    v14 = v12 & 0xBFFFFFFF;
    v15 = v12 & 0x40000000;
    if ( (v12 & 0x40000000) == 0 )
      v14 = v12;
    if ( v14 == 33 )
    {
      AccessProtection = 1073741952;
      if ( !v15 )
        AccessProtection = 128;
    }
    else if ( v14 == 1 )
    {
      AccessProtection = 1073741832;
      if ( !v15 )
        AccessProtection = 8;
    }
    else if ( (v14 & 2) != 0 )
    {
      if ( (v14 & 0x20) != 0 )
      {
        AccessProtection = 1073741888;
        if ( !v15 )
          AccessProtection = 64;
      }
      else
      {
        AccessProtection = 1073741828;
        if ( !v15 )
          AccessProtection = 4;
      }
    }
    else if ( (v14 & 4) != 0 )
    {
      if ( (v14 & 0x20) != 0 )
      {
        AccessProtection = 1073741856;
        if ( !v15 )
          AccessProtection = 32;
      }
      else
      {
        AccessProtection = 1073741826;
        if ( !v15 )
          AccessProtection = 2;
      }
    }
    else
    {
      AccessProtection = 1073741825;
      if ( !v15 )
        AccessProtection = 1;
    }
    v17 = 0;
    if ( nndPreferred != -1 )
      v17 = nndPreferred + 1;
    v18 = NtMapViewOfSection(
            hFileMappingObject,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &BaseAddress,
            0LL,
            0LL,
            &SectionOffset,
            ViewSize,
            ViewShare,
            v13 | v17,
            AccessProtection);
    if ( v18 < 0 )
    {
      BaseSetLastNTError(v18);
      return 0LL;
    }
    else
    {
      return BaseAddress;
    }
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
}
