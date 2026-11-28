/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x14009B628
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x140099E80 (Ipv4pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x14009B370 (IpFlcDeleteInterface.c)
 *     Ipv6pUnAddressInterface @ 0x140131A30 (Ipv6pUnAddressInterface.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x14009D784 (IppRundownAddressPrimitive.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14017D3B0 (IppGarbageCollectLoopbackAddressSet.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

int *__fastcall IppUnAddressInterfaceUnderLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  int *result; // rax
  PVOID *v7; // rax
  PVOID *v8; // rax
  PVOID *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]

  v5 = *(_QWORD *)(a1 + 688);
  DWORD1(v10) = 0;
  if ( v5 )
  {
    IppRundownAddressPrimitive();
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( *(_DWORD *)(a1 + 608) )
  {
    v8 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)&v10);
    IppRemoveLocalAddressUnderLock(v8 - 9, 0LL);
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( *(_DWORD *)(a1 + 656) )
  {
    v7 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 640), (ULONG *)&v10);
    IppRemoveLocalAddressUnderLock(v7 - 9, 0LL);
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( *(_DWORD *)(a1 + 632) )
  {
    v9 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 616), (ULONG *)&v10);
    IppRemoveLocalAddressUnderLock(v9 - 9, 0LL);
  }
  result = &Ipv4Global;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    result = *(int **)(a1 + 48);
    if ( result[3] == 24 )
      return (int *)IppGarbageCollectLoopbackAddressSet(*(_QWORD *)a1, a2, a3, a4);
  }
  return result;
}
