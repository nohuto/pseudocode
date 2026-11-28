/*
 * XREFs of VirtualProtectEx @ 0x1800BA1F0
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x1800B9E10 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x180182590 (ReclaimVirtualMemory.c)
 *     VirtualProtectFromApp @ 0x1801828E0 (VirtualProtectFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualProtectEx(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flNewProtect,
        PDWORD lpflOldProtect)
{
  ULONG *OldAccessProtection; // rbp
  NTSTATUS v8; // eax
  int v9; // ebx
  PVOID BaseAddress; // [rsp+58h] [rbp+10h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+60h] [rbp+18h] BYREF

  NumberOfBytesToProtect = dwSize;
  BaseAddress = lpAddress;
  OldAccessProtection = lpflOldProtect;
  v8 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, flNewProtect, lpflOldProtect);
  v9 = v8;
  if ( v8 >= 0 )
    return 1;
  if ( v8 == -1073741755 && hProcess == (HANDLE)-1LL )
  {
    if ( RtlFlushSecureMemoryCache(BaseAddress, NumberOfBytesToProtect) )
    {
      v9 = NtProtectVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &BaseAddress,
             &NumberOfBytesToProtect,
             flNewProtect,
             OldAccessProtection);
      if ( v9 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v9);
  return 0;
}
