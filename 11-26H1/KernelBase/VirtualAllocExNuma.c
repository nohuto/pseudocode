/*
 * XREFs of VirtualAllocExNuma @ 0x1800BA0C0
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     UnhandledExceptionFilter @ 0x180113180 (UnhandledExceptionFilter.c)
 *     VirtualAllocFromApp @ 0x180115DD0 (VirtualAllocFromApp.c)
 *     ReclaimVirtualMemory @ 0x18012BE70 (ReclaimVirtualMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

LPVOID __stdcall VirtualAllocExNuma(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flAllocationType,
        DWORD flProtect,
        DWORD nndPreferred)
{
  DWORD v7; // r9d
  ULONG AllocationType; // ecx
  int v9; // eax
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( lpAddress && (unsigned __int64)lpAddress < (unsigned int)ReserveAlignment || nndPreferred - 64 <= 0xFFFFFFBE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v7 = flAllocationType & 0xFFFFFFC0;
    if ( nndPreferred == -1 )
      AllocationType = v7;
    else
      AllocationType = v7 | (nndPreferred + 1);
    v9 = NtAllocateVirtualMemory(hProcess, &BaseAddress, 0LL, &RegionSize, AllocationType, flProtect);
    if ( v9 >= 0 )
      return BaseAddress;
    BaseSetLastNTError(v9);
  }
  return 0LL;
}
