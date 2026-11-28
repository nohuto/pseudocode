/*
 * XREFs of VirtualFreeEx @ 0x1800A98B0
 * Callers:
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     WerpGetDebugger @ 0x1800AA3EC (WerpGetDebugger.c)
 *     UnhandledExceptionFilter @ 0x180113180 (UnhandledExceptionFilter.c)
 *     WerpGetRecoveryRoutine @ 0x18012A1C8 (WerpGetRecoveryRoutine.c)
 *     ??1?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATION@@Uvirtualfree_release@@@tlx@@@utl@@QEAA@XZ @ 0x18012AC58 (--1-$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U-$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATI.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualFreeEx(HANDLE hProcess, LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  int v6; // ebx
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( (dwFreeType & 0xFFFF3FFC) != 0 || (dwFreeType & 0x8003) == 0x8000 && dwSize )
  {
    v6 = -1073741811;
  }
  else
  {
    v6 = NtFreeVirtualMemory(hProcess, &BaseAddress, &RegionSize, dwFreeType);
    if ( v6 == -1073741755 )
    {
      if ( hProcess != (HANDLE)-1LL || !RtlFlushSecureMemoryCache(BaseAddress, RegionSize) )
        goto LABEL_8;
      v6 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
    }
    if ( v6 >= 0 )
      return 1;
  }
LABEL_8:
  BaseSetLastNTError(v6);
  return 0;
}
