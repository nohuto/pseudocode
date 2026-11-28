/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x1800A41C0
 * Callers:
 *     GetFileVersionInfoSizeExA @ 0x1800A3750 (GetFileVersionInfoSizeExA.c)
 *     GetFileVersionInfoSizeA @ 0x1800A4110 (GetFileVersionInfoSizeA.c)
 *     GetFileVersionInfoSizeW @ 0x1800A41A0 (GetFileVersionInfoSizeW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     FindVersionResourceSafe @ 0x1800A481C (FindVersionResourceSafe.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800A4938 (_ExtractVersionResource16WByHandle.c)
 *     FilterCorruptedModuleException @ 0x180134E18 (FilterCorruptedModuleException.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExW(DWORD dwFlags, LPCWSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  char v4; // r15
  DWORD v5; // edi
  UINT v6; // ebx
  HMODULE Library; // r14
  DWORD v8; // esi
  unsigned __int16 *VersionResourceSafe; // rcx
  unsigned int v10; // ebx
  HANDLE FileW; // rax
  void *v13; // r15
  unsigned int VersionResource16WByHandle; // r14d
  ULONG LastErrorValue; // ebx
  unsigned int v16; // r14d
  unsigned int v17; // ecx
  DWORD dwErrCode; // [rsp+40h] [rbp-38h]
  HLOCAL hMem; // [rsp+90h] [rbp+18h] BYREF
  HMODULE v20; // [rsp+98h] [rbp+20h]

  v4 = dwFlags;
  v5 = 0;
  if ( lpdwHandle )
    *lpdwHandle = 0;
  v6 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  v20 = Library;
  SetErrorMode(v6);
  if ( Library || NtCurrentTeb()->LastErrorValue != 2 )
  {
    v8 = 0;
    if ( Library )
    {
      LODWORD(hMem) = 0;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v4 & 1, Library, &hMem);
      if ( VersionResourceSafe )
      {
        if ( (unsigned int)hMem >= 0x5C
          && *VersionResourceSafe >= 0x5Cu
          && *VersionResourceSafe <= (unsigned int)hMem
          && *VersionResourceSafe <= 0x8000u
          && *((_DWORD *)VersionResourceSafe + 10) == -17890115 )
        {
          dwErrCode = 0;
          v10 = (*VersionResourceSafe + 3) & 0xFFFFFFFC;
LABEL_15:
          LODWORD(hMem) = v10;
          FreeLibrary(Library);
          SetLastError_0(dwErrCode);
          if ( v10 )
            return 2 * v10 + 4;
          return v5;
        }
        dwErrCode = 13;
      }
      else
      {
        dwErrCode = 1813;
      }
      v10 = 0;
      goto LABEL_15;
    }
    hMem = 0LL;
    FileW = CreateFileW(lpwstrFilename, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
    v13 = FileW;
    if ( FileW != (HANDLE)-1LL
      && (VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW),
          LastErrorValue = NtCurrentTeb()->LastErrorValue,
          CloseHandle(v13),
          SetLastError_0(LastErrorValue),
          VersionResource16WByHandle) )
    {
      if ( VersionResource16WByHandle >= 0x48 )
      {
        v17 = *(unsigned __int16 *)hMem;
        if ( v17 <= VersionResource16WByHandle && (unsigned __int16)v17 <= 0x8000u )
        {
LABEL_22:
          LocalFree(hMem);
          SetLastError_0(v8);
          v16 = (VersionResource16WByHandle + 3) & 0xFFFFFFFC;
          if ( v16 )
            return 3 * v16;
          return v5;
        }
      }
      v8 = 13;
    }
    else
    {
      v8 = 1812;
    }
    VersionResource16WByHandle = 0;
    goto LABEL_22;
  }
  return 0;
}
