/*
 * XREFs of K32GetMappedFileNameW @ 0x1800E1F60
 * Callers:
 *     K32GetMappedFileNameA @ 0x180145480 (K32GetMappedFileNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetMappedFileNameW(HANDLE hProcess, LPVOID lpv, LPWSTR lpFilename, DWORD nSize)
{
  int v8; // eax
  __int64 v9; // rbx
  DWORD v10; // ecx
  __int64 v11; // rbx
  DWORD result; // eax
  ULONG v13; // eax
  ULONG_PTR ResultLength[2]; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int16 VirtualMemoryInformation; // [rsp+40h] [rbp-258h] BYREF
  void *Src; // [rsp+48h] [rbp-250h]

  memset_0(&VirtualMemoryInformation, 0, 0x218uLL);
  ResultLength[0] = 0LL;
  if ( nSize )
  {
    v8 = NtQueryVirtualMemory(
           hProcess,
           lpv,
           MemoryMappedFilenameInformation,
           &VirtualMemoryInformation,
           0x218uLL,
           ResultLength);
    if ( v8 < 0 )
    {
      v13 = RtlNtStatusToDosError(v8);
      SetLastError_0(v13);
      return 0;
    }
    else
    {
      v9 = VirtualMemoryInformation >> 1;
      if ( nSize >= (int)v9 + 1 )
      {
        nSize = VirtualMemoryInformation >> 1;
        v10 = 0;
      }
      else
      {
        v9 = nSize - 1;
        v10 = 122;
      }
      SetLastError_0(v10);
      v11 = v9;
      memcpy_0(lpFilename, Src, v11 * 2);
      result = nSize;
      lpFilename[v11] = 0;
    }
  }
  else
  {
    SetLastError_0(0x7Au);
    return 0;
  }
  return result;
}
