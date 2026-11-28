/*
 * XREFs of DiscardVirtualMemory @ 0x1800B6B80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __chkstk_1 @ 0x1801993B3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __cdecl DiscardVirtualMemory(PVOID VirtualAddress, SIZE_T Size)
{
  unsigned __int128 v4; // rtt
  int v5; // eax
  char *v6; // rsi
  char *v7; // r13
  unsigned int v8; // r14d
  __int64 v9; // rdx
  void **v10; // rdi
  char *v11; // rax
  void **i; // rbx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  int VmInformation; // [rsp+30h] [rbp-D0h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR NumberOfBytesToUnlock; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v22; // [rsp+50h] [rbp-B0h] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+58h] [rbp-A8h] BYREF
  __int128 VirtualMemoryInformation; // [rsp+68h] [rbp-98h] BYREF
  __int128 v25; // [rsp+78h] [rbp-88h]
  __int128 v26; // [rsp+88h] [rbp-78h]
  void *v27[12]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+100h] [rbp+0h] BYREF

  VmInformation = 0;
  VirtualAddresses = 0LL;
  VirtualMemoryInformation = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( !VirtualAddress )
    return 87;
  if ( (unsigned __int64)VirtualAddress % (unsigned int)PageSize )
    return 87;
  if ( !Size )
    return 87;
  *(_QWORD *)&v4 = Size;
  *((_QWORD *)&v4 + 1) = (unsigned __int64)VirtualAddress % (unsigned int)PageSize;
  if ( (unsigned __int64)(v4 % (unsigned int)PageSize) )
    return 87;
  v5 = NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         VirtualAddress,
         MemoryBasicInformation,
         &VirtualMemoryInformation,
         0x30uLL,
         0LL);
  if ( v5 < 0 )
    return RtlNtStatusToDosError(v5);
  if ( *((_QWORD *)&v25 + 1) < Size || (_QWORD)v26 != 0x400001000LL )
    return RtlNtStatusToDosError(-1073741755);
  v6 = (char *)VirtualAddress;
  v7 = (char *)VirtualAddress + Size;
  v8 = 0;
  while ( v6 < v7 )
  {
    v9 = (unsigned int)PageSize;
    v10 = v27;
    v11 = (char *)VirtualAddress + Size;
    if ( v7 >= &v6[(_DWORD)PageSize << 8] )
      v11 = &v6[(_DWORD)PageSize << 8];
    for ( ; v6 < v11; v10 += 2 )
    {
      *v10 = v6;
      v6 += v9;
    }
    if ( NtQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           0LL,
           MemoryWorkingSetExInformation,
           v27,
           ((_DWORD)v10 - ((unsigned int)&v28 - 96)) & 0xFFFFFFF0,
           0LL) < 0 )
    {
      memset_0(v27[0], 0, v7 - (char *)v27[0]);
      v8 = 4;
      break;
    }
    for ( i = v27; i < v10; i += 2 )
    {
      v13 = (unsigned __int64)i[1];
      if ( (v13 & 1) != 0 || ((unsigned __int64)i[1] & 0xC00000) == 0x400000 )
      {
        v14 = v13 >> 24;
        if ( (v14 & 7) > v8 )
          v8 = v14 & 7;
        memset_0(*i, 0, (unsigned int)PageSize);
      }
    }
  }
  BaseAddress = VirtualAddress;
  RegionSize = Size;
  if ( (unsigned __int64)VirtualAddress < (unsigned int)ReserveAlignment )
  {
    RtlSetLastWin32Error(0x57u);
    return NtCurrentTeb()->LastErrorValue;
  }
  v15 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x80000u, 4u);
  if ( v15 < 0 )
  {
    BaseSetLastNTError(v15);
    return NtCurrentTeb()->LastErrorValue;
  }
  if ( BaseAddress != VirtualAddress )
    return NtCurrentTeb()->LastErrorValue;
  VmInformation = 1;
  if ( v8 > 1 )
  {
    VirtualAddresses.VirtualAddress = VirtualAddress;
    VirtualAddresses.NumberOfBytes = Size;
    NtSetInformationVirtualMemory(
      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
      VmPagePriorityInformation,
      1uLL,
      &VirtualAddresses,
      &VmInformation,
      4u);
  }
  NumberOfBytesToUnlock = Size;
  v22 = VirtualAddress;
  v16 = NtUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v22, &NumberOfBytesToUnlock, 1u);
  if ( v16 < 0 )
    BaseSetLastNTError(v16);
  return 0;
}
