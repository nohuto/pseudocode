/*
 * XREFs of FlushViewOfFile @ 0x1800F2600
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlushViewOfFile(LPCVOID lpBaseAddress, SIZE_T dwNumberOfBytesToFlush)
{
  NTSTATUS v2; // eax
  _IO_STATUS_BLOCK v4; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR v5; // [rsp+40h] [rbp+8h] BYREF
  LPCVOID v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = lpBaseAddress;
  v5 = dwNumberOfBytesToFlush;
  v4 = 0LL;
  v2 = NtFlushVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)&v6, &v5, &v4);
  if ( (int)(v2 + 0x80000000) < 0 || v2 == -1073741688 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
