/*
 * XREFs of MapViewOfFileExNuma @ 0x1800A3F70
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x1800A37E0 (GetFileVersionInfoByHandle.c)
 *     MapViewOfFileFromApp @ 0x1800A3E80 (MapViewOfFileFromApp.c)
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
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
  unsigned int v11; // r8d
  int v12; // r11d
  DWORD v13; // ecx
  int v14; // edx
  unsigned int v15; // r9d
  int v16; // r8d
  int v17; // ecx
  int v18; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  if ( nndPreferred - 64 > 0xFFFFFFBE )
  {
    v10 = dwDesiredAccess & 0x7FFFFFFF;
    SectionOffset.HighPart = dwFileOffsetHigh;
    ViewSize[0] = dwNumberOfBytesToMap;
    if ( (dwDesiredAccess & 0x80000000) == 0 )
      v10 = dwDesiredAccess;
    v11 = v10 & 0xDFFFFFFF;
    BaseAddress = lpBaseAddress;
    v12 = ((int)dwDesiredAccess >> 31) & 0x2000;
    SectionOffset.LowPart = dwFileOffsetLow;
    v13 = v10;
    if ( (v10 & 0x20000000) == 0 )
      v11 = v10;
    v14 = v12 | 0x20000000;
    if ( (v13 & 0x20000000) == 0 )
      v14 = v12;
    v15 = v11 & 0xBFFFFFFF;
    if ( (v11 & 0x40000000) == 0 )
      v15 = v11;
    v16 = (v11 & 0x40000000) != 0 ? 0x40000000 : 0;
    if ( v15 == 33 )
    {
      v17 = 128;
    }
    else if ( v15 == 1 )
    {
      v17 = 8;
    }
    else if ( (v15 & 2) != 0 )
    {
      if ( (v15 & 0x20) != 0 )
        v17 = 64;
      else
        v17 = 4;
    }
    else if ( (v15 & 4) != 0 )
    {
      if ( (v15 & 0x20) != 0 )
        v17 = 32;
      else
        v17 = 2;
    }
    else
    {
      v17 = 1;
    }
    v18 = NtMapViewOfSection(
            hFileMappingObject,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &BaseAddress,
            0LL,
            0LL,
            &SectionOffset,
            ViewSize,
            ViewShare,
            (nndPreferred + 1) | v14,
            v16 | v17);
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
