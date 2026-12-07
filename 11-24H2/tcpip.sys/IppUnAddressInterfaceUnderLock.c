/*
 * XREFs of IppUnAddressInterfaceUnderLock
 * Callers:
 *     IpFlcDeleteInterface
 *     IppDadFailed
 *     Ipv4pUnAddressInterface
 *     Ipv6pUnAddressInterface
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppGarbageCollectLoopbackAddressSet
 *     IppRemoveLocalAddressUnderLock
 *     IppRundownAddressPrimitive
 */

void __fastcall IppUnAddressInterfaceUnderLock(__int64 a1)
{
  __int64 v2; // rcx
  PVOID *v3; // rax
  PVOID *v4; // rax
  PVOID *v5; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 688);
  DWORD1(v6) = 0;
  if ( v2 )
  {
    IppRundownAddressPrimitive(v2);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( *(_DWORD *)(a1 + 608) )
  {
    v4 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)&v6);
    IppRemoveLocalAddressUnderLock((__int64)(v4 - 9), 0);
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( *(_DWORD *)(a1 + 656) )
  {
    v3 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 640), (ULONG *)&v6);
    IppRemoveLocalAddressUnderLock((__int64)(v3 - 9), 0);
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( *(_DWORD *)(a1 + 632) )
  {
    v5 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 616), (ULONG *)&v6);
    IppRemoveLocalAddressUnderLock((__int64)(v5 - 9), 0);
  }
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 12LL) == 24 )
  {
    IppGarbageCollectLoopbackAddressSet(*(_QWORD *)a1);
  }
}
