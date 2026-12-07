/*
 * XREFs of Ipv4pUnAddressInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IppFindAndDereferenceMulticastGroup
 *     IppResetAllMulticastGroups
 *     IppStopRouterDiscovery
 *     IppUnAddressInterfaceUnderLock
 */

PVOID *__fastcall Ipv4pUnAddressInterface(__int64 *a1)
{
  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (char *)&in4addr_allnodesonlink);
  if ( (a1[49] & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*a1 + 40) + 160LL))(a1);
    *((_BYTE *)a1 + 392) |= 2u;
  }
  if ( (*((_BYTE *)a1 + 393) & 8) != 0 )
  {
    IppStopRouterDiscovery((__int64)a1);
  }
  return IppResetAllMulticastGroups(a1);
}
