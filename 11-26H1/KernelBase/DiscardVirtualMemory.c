/*
 * XREFs of DiscardVirtualMemory @ 0x1800B6EB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __cdecl DiscardVirtualMemory(PVOID VirtualAddress, SIZE_T Size)
{
  unsigned __int128 v4; // rtt
  int v5; // eax
  char *v6; // rsi
  char *v7; // r13
  unsigned int v8; // r14d
  __int64 v9; // rdx
  char *v10; // rcx
  int v11; // eax
  int v12; // eax
  void **v14; // rdi
  void **i; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  int VmInformation; // [rsp+30h] [rbp-D0h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-C0h] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+48h] [rbp-B8h] BYREF
  __int128 VirtualMemoryInformation; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+68h] [rbp-98h]
  __int128 v24; // [rsp+78h] [rbp-88h]
  void *v25[14]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+100h] [rbp+0h] BYREF

  VmInformation = 0;
  VirtualAddresses = 0LL;
  VirtualMemoryInformation = 0LL;
  v23 = 0LL;
  v24 = 0LL;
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
  if ( *((_QWORD *)&v23 + 1) < Size || (_QWORD)v24 != 0x400001000LL )
    return RtlNtStatusToDosError(-1073741755);
  v6 = (char *)VirtualAddress;
  v7 = (char *)VirtualAddress + Size;
  v8 = 0;
  while ( v6 < v7 )
  {
    v9 = (unsigned int)PageSize;
    v10 = &v6[(_DWORD)PageSize << 8];
    if ( v7 >= v10 )
    {
      if ( v6 >= v10 )
      {
        v14 = v25;
        goto LABEL_24;
      }
    }
    else
    {
      v10 = (char *)VirtualAddress + Size;
    }
    v14 = v25;
    do
    {
      *v14 = v6;
      v6 += v9;
      v14 += 2;
    }
    while ( v6 < v10 );
LABEL_24:
    if ( NtQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           0LL,
           MemoryWorkingSetExInformation,
           v25,
           ((_DWORD)v14 - ((unsigned int)&v26 - 112)) & 0xFFFFFFF0,
           0LL) < 0 )
    {
      memset_0(v25[0], 0, v7 - (char *)v25[0]);
      v8 = 4;
      break;
    }
    for ( i = v25; i < v14; i += 2 )
    {
      v16 = (unsigned __int64)i[1];
      if ( (v16 & 1) != 0 || ((unsigned __int64)i[1] & 0xC00000) == 0x400000 )
      {
        v17 = v16 >> 24;
        if ( (v17 & 7) > v8 )
          v8 = v17 & 7;
        memset_0(*i, 0, (unsigned int)PageSize);
      }
    }
  }
  RegionSize = Size;
  BaseAddress = VirtualAddress;
  if ( (unsigned __int64)VirtualAddress < (unsigned int)ReserveAlignment )
  {
    RtlSetLastWin32Error(0x57u);
    return NtCurrentTeb()->LastErrorValue;
  }
  v11 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x80000u, 4u);
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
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
  RegionSize = Size;
  BaseAddress = VirtualAddress;
  v12 = NtUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u);
  if ( v12 < 0 )
    BaseSetLastNTError(v12);
  return 0;
}
