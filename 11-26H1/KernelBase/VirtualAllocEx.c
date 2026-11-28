/*
 * XREFs of VirtualAllocEx @ 0x1800BFAE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

LPVOID __stdcall VirtualAllocEx(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flAllocationType,
        DWORD flProtect)
{
  int v5; // eax
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( lpAddress && (unsigned __int64)lpAddress < (unsigned int)ReserveAlignment )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v5 = NtAllocateVirtualMemory(hProcess, &BaseAddress, 0LL, &RegionSize, flAllocationType & 0xFFFFFFC0, flProtect);
    if ( v5 >= 0 )
      return BaseAddress;
    BaseSetLastNTError(v5);
  }
  return 0LL;
}
