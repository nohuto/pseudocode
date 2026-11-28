/*
 * XREFs of BasepFillUEFInfo @ 0x1800EA21C
 * Callers:
 *     SetUnhandledExceptionFilter @ 0x1800EA010 (SetUnhandledExceptionFilter.c)
 *     UnhandledExceptionFilter @ 0x18010F8D0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepFillUEFInfo(PVOID Address, __int64 a2)
{
  int v4; // eax
  int v5; // edx
  __int128 VirtualMemoryInformation; // [rsp+38h] [rbp-19h] BYREF
  __int128 v8; // [rsp+48h] [rbp-9h]
  __int128 v9; // [rsp+58h] [rbp+7h]
  __int128 v10; // [rsp+68h] [rbp+17h] BYREF
  __int128 v11; // [rsp+78h] [rbp+27h]
  __int128 v12; // [rsp+88h] [rbp+37h]
  ULONG_PTR ResultLength; // [rsp+C8h] [rbp+77h] BYREF

  ResultLength = 0LL;
  VirtualMemoryInformation = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v4 = NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         Address,
         MemoryBasicInformation,
         &VirtualMemoryInformation,
         0x30uLL,
         &ResultLength);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
  }
  else if ( ResultLength && (v8 & 0xF0) != 0 )
  {
    if ( !a2 )
      return 1LL;
    if ( NtQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, Address, MemoryRegionInformation, &v10, 0x30uLL, 0LL) >= 0 )
    {
      v5 = DWORD2(v9);
      *(_QWORD *)a2 = *((_QWORD *)&VirtualMemoryInformation + 1);
      *(_QWORD *)(a2 + 8) = v11;
      *(_DWORD *)(a2 + 16) = v5;
      if ( (v5 & 0x1040000) != 0
        && NtQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             Address,
             MemoryMappedFilenameInformation,
             (PVOID)(a2 + 24),
             0x21AuLL,
             0LL) < 0 )
      {
        *(_OWORD *)(a2 + 24) = 0LL;
        *(_WORD *)(a2 + 26) = 0;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
      return 1LL;
    }
  }
  return 0LL;
}
