/*
 * XREFs of VirtualUnlock @ 0x18001B2C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualUnlock(LPVOID lpAddress, SIZE_T dwSize)
{
  int v2; // eax
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR NumberOfBytesToUnlock; // [rsp+38h] [rbp+10h] BYREF

  NumberOfBytesToUnlock = dwSize;
  BaseAddress = lpAddress;
  v2 = NtUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &NumberOfBytesToUnlock, 1u);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
