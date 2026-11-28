/*
 * XREFs of Ipv6pUnAddressInterface @ 0x140131BC0
 * Callers:
 *     <none>
 * Callees:
 *     IppUnAddressInterfaceUnderLock @ 0x14009B9E8 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x14009BE64 (IppResetAllMulticastGroups.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x14012B120 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     IppStopRouterDiscovery @ 0x14012F560 (IppStopRouterDiscovery.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

PVOID *__fastcall Ipv6pUnAddressInterface(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx

  IppUnAddressInterfaceUnderLock((__int64)a1, a2, a3, a4);
  v5 = *(unsigned int *)(a1[6] + 28LL);
  if ( (v5 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes((__int64)a1, v5, 2);
  if ( (a1[49] & 2) != 0 )
  {
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*a1 + 40LL) + 160LL))(a1);
    *((_BYTE *)a1 + 392) |= 2u;
  }
  if ( (*((_BYTE *)a1 + 393) & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1);
  return IppResetAllMulticastGroups(a1);
}
