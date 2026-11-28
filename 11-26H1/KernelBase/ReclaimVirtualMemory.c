/*
 * XREFs of ReclaimVirtualMemory @ 0x18012BE70
 * Callers:
 *     <none>
 * Callees:
 *     VirtualAllocExNuma @ 0x1800BA0C0 (VirtualAllocExNuma.c)
 *     VirtualProtectEx @ 0x1800BB930 (VirtualProtectEx.c)
 */

DWORD __cdecl ReclaimVirtualMemory(const void *VirtualAddress, SIZE_T Size)
{
  char *v3; // rbx
  unsigned __int128 v4; // rtt
  NTSTATUS v5; // eax
  NTSTATUS v6; // ecx
  unsigned __int64 v8; // rcx
  __int128 VirtualMemoryInformation; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int128 v11; // [rsp+50h] [rbp-18h]
  DWORD flOldProtect; // [rsp+70h] [rbp+8h] BYREF

  flOldProtect = 0;
  v3 = (char *)VirtualAddress;
  VirtualMemoryInformation = 0LL;
  v10 = 0LL;
  v11 = 0LL;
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
         (PVOID)VirtualAddress,
         MemoryBasicInformation,
         &VirtualMemoryInformation,
         0x30uLL,
         0LL);
  if ( v5 < 0 )
  {
    v6 = v5;
    return RtlNtStatusToDosError(v6);
  }
  if ( DWORD1(v11) != 1 || *((_QWORD *)&v10 + 1) < Size || (_DWORD)v11 != 4096 )
  {
    v6 = -1073741755;
    return RtlNtStatusToDosError(v6);
  }
  VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, Size, 4u, &flOldProtect);
  if ( !VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, Size, 0x1000000u, 4u, 0xFFFFFFFF) )
    return NtCurrentTeb()->LastErrorValue;
  v8 = (unsigned __int64)&v3[Size];
  while ( (unsigned __int64)v3 < v8 )
    v3 += (unsigned int)PageSize;
  return 0;
}
