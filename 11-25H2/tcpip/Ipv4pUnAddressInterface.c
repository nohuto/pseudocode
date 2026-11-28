/*
 * XREFs of Ipv4pUnAddressInterface @ 0x14009A240
 * Callers:
 *     <none>
 * Callees:
 *     IppFindAndDereferenceMulticastGroup @ 0x1400997E0 (IppFindAndDereferenceMulticastGroup.c)
 *     IppUnAddressInterfaceUnderLock @ 0x14009B9E8 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x14009BE64 (IppResetAllMulticastGroups.c)
 *     IppStopRouterDiscovery @ 0x14012F560 (IppStopRouterDiscovery.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  IppUnAddressInterfaceUnderLock();
  IppFindAndDereferenceMulticastGroup((__int64)a1, (char *)&in4addr_allnodesonlink);
  if ( (a1[392] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    a1[392] |= 2u;
  }
  if ( (a1[393] & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
