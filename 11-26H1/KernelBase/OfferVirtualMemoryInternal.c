/*
 * XREFs of OfferVirtualMemoryInternal @ 0x1800BB520
 * Callers:
 *     OfferVirtualMemory @ 0x180181F00 (OfferVirtualMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     VirtualProtectEx @ 0x1800BB930 (VirtualProtectEx.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall OfferVirtualMemoryInternal(ULONG_PTR a1, ULONG_PTR a2, int a3, int a4)
{
  char *v5; // r15
  unsigned __int128 v6; // rtt
  int VirtualMemory; // eax
  char *v8; // rsi
  char *v9; // r13
  unsigned int v10; // r14d
  __int64 v11; // rdx
  char *v12; // rcx
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // eax
  int v16; // eax
  void **v18; // rdi
  void **v19; // rbx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  PVOID BaseAddress; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int VmInformation; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v25; // [rsp+48h] [rbp-B8h] BYREF
  DWORD flOldProtect; // [rsp+50h] [rbp-B0h] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+58h] [rbp-A8h] BYREF
  __int128 VirtualMemoryInformation; // [rsp+68h] [rbp-98h] BYREF
  __int128 v29; // [rsp+78h] [rbp-88h]
  __int128 v30; // [rsp+88h] [rbp-78h]
  void *v31[12]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+100h] [rbp+0h] BYREF

  LODWORD(BaseAddress) = a4;
  LODWORD(v25) = a3;
  RegionSize = a1;
  flOldProtect = 0;
  VmInformation = 0;
  v5 = (char *)a1;
  VirtualAddresses = 0LL;
  VirtualMemoryInformation = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( !a1 )
    return 87;
  if ( a1 % (unsigned int)PageSize )
    return 87;
  if ( !a2 )
    return 87;
  *(_QWORD *)&v6 = a2;
  *((_QWORD *)&v6 + 1) = a1 % (unsigned int)PageSize;
  if ( (unsigned __int64)(v6 % (unsigned int)PageSize) )
    return 87;
  VirtualMemory = NtQueryVirtualMemory(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    (PVOID)a1,
                    MemoryBasicInformation,
                    &VirtualMemoryInformation,
                    0x30uLL,
                    0LL);
  if ( VirtualMemory < 0 )
    return RtlNtStatusToDosError(VirtualMemory);
  if ( *((_QWORD *)&v29 + 1) < a2 || (_QWORD)v30 != 0x400001000LL )
    return RtlNtStatusToDosError(-1073741755);
  v8 = v5;
  v9 = &v5[a2];
  v10 = 0;
  while ( 1 )
  {
    if ( v8 >= v9 )
    {
      v13 = (int)BaseAddress;
      goto LABEL_13;
    }
    v11 = (unsigned int)PageSize;
    v12 = &v8[(_DWORD)PageSize << 8];
    if ( v9 >= v12 )
    {
      if ( v8 >= v12 )
      {
        v18 = v31;
        goto LABEL_27;
      }
    }
    else
    {
      v12 = v9;
    }
    v18 = v31;
    do
    {
      *v18 = v8;
      v8 += v11;
      v18 += 2;
    }
    while ( v8 < v12 );
LABEL_27:
    VirtualMemory = NtQueryVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      0LL,
                      MemoryWorkingSetExInformation,
                      v31,
                      ((_DWORD)v18 - ((unsigned int)&v32 - 96)) & 0xFFFFFFF0,
                      0LL);
    if ( VirtualMemory < 0 )
      break;
    v19 = v31;
    if ( v31 < v18 )
    {
      do
      {
        v20 = (unsigned __int64)v19[1];
        if ( (v20 & 1) != 0 || ((unsigned __int64)v19[1] & 0xC00000) == 0x400000 )
        {
          v21 = v20 >> 24;
          if ( (v21 & 7) > v10 )
            v10 = v21 & 7;
          if ( (_DWORD)BaseAddress )
            memset_0(*v19, 0, (unsigned int)PageSize);
        }
        v19 += 2;
      }
      while ( v19 < v18 );
      v5 = (char *)RegionSize;
    }
  }
  v13 = (int)BaseAddress;
  if ( !(_DWORD)BaseAddress )
    return RtlNtStatusToDosError(VirtualMemory);
  memset_0(v31[0], 0, v9 - (char *)v31[0]);
  v10 = 4;
LABEL_13:
  RegionSize = a2;
  BaseAddress = v5;
  if ( (unsigned __int64)v5 < (unsigned int)ReserveAlignment )
  {
    RtlSetLastWin32Error(0x57u);
    return NtCurrentTeb()->LastErrorValue;
  }
  v14 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x80000u, 4u);
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    return NtCurrentTeb()->LastErrorValue;
  }
  if ( BaseAddress != v5 )
    return NtCurrentTeb()->LastErrorValue;
  v15 = 1;
  if ( !v13 )
    v15 = (unsigned int)v25;
  VmInformation = v15;
  if ( v15 < v10 )
  {
    VirtualAddresses.VirtualAddress = v5;
    VirtualAddresses.NumberOfBytes = a2;
    NtSetInformationVirtualMemory(
      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
      VmPagePriorityInformation,
      1uLL,
      &VirtualAddresses,
      &VmInformation,
      4u);
  }
  if ( v13 )
  {
    RegionSize = a2;
    v25 = v5;
    v16 = NtUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v25, &RegionSize, 1u);
    if ( v16 < 0 )
      BaseSetLastNTError(v16);
  }
  else
  {
    VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5, a2, 1u, &flOldProtect);
  }
  return 0;
}
