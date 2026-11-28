/*
 * XREFs of VirtualQuery @ 0x1800CFCB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
{
  int v3; // eax
  ULONG_PTR ResultLength; // [rsp+58h] [rbp+20h] BYREF

  ResultLength = 0LL;
  v3 = NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID)lpAddress,
         MemoryBasicInformation,
         lpBuffer,
         dwLength,
         &ResultLength);
  if ( v3 >= 0 )
    return ResultLength;
  BaseSetLastNTError(v3);
  return 0LL;
}
