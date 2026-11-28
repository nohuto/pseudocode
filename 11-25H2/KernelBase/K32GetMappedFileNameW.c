/*
 * XREFs of K32GetMappedFileNameW @ 0x1800DF990
 * Callers:
 *     K32GetMappedFileNameA @ 0x18013C250 (K32GetMappedFileNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetMappedFileNameW(HANDLE hProcess, LPVOID lpv, LPWSTR lpFilename, DWORD nSize)
{
  int v8; // eax
  unsigned int v9; // edi
  DWORD v10; // esi
  DWORD v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rbx
  DWORD result; // eax
  ULONG v15; // eax
  ULONG_PTR ResultLength[2]; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 VirtualMemoryInformation; // [rsp+40h] [rbp-268h] BYREF
  void *Src; // [rsp+48h] [rbp-260h]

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
      v15 = RtlNtStatusToDosError(v8);
      SetLastError_0(v15);
      return 0;
    }
    else
    {
      v9 = VirtualMemoryInformation >> 1;
      v10 = v9;
      v11 = v9 + 1;
      if ( nSize < v9 + 1 )
        v10 = nSize;
      SetLastError_0(nSize < v11 ? 0x7A : 0);
      v12 = nSize - 1;
      if ( nSize >= v11 )
        v12 = v9;
      v13 = v12;
      memcpy_0(lpFilename, Src, 2 * v12);
      result = v10;
      lpFilename[v13] = 0;
    }
  }
  else
  {
    SetLastError_0(0x7Au);
    return 0;
  }
  return result;
}
