/*
 * XREFs of IppDereferenceRoute @ 0x140014B80
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferencePathPrimitive @ 0x140014CB0 (IppDereferencePathPrimitive.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppNotifyRouteChangeAtPassive @ 0x14003CE00 (IppNotifyRouteChangeAtPassive.c)
 *     IppRouteSetTimeout @ 0x140045AB4 (IppRouteSetTimeout.c)
 *     IppFindNextHopAndSource @ 0x140051D90 (IppFindNextHopAndSource.c)
 *     IppFindNextHopAtDpcHelper @ 0x1400521E0 (IppFindNextHopAtDpcHelper.c)
 *     IppEvaluateSortInformationEx @ 0x140077EE8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1400782A8 (IppCleanupRouteListInLookupContext.c)
 *     IppCommitSetAllRouteParameters @ 0x140095738 (IppCommitSetAllRouteParameters.c)
 *     IppGetHostRouteRW @ 0x140096AF4 (IppGetHostRouteRW.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1400970BC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppCleanupPathForReuse @ 0x1400DD32C (IppCleanupPathForReuse.c)
 *     IppSetRouteInPath @ 0x1400F2310 (IppSetRouteInPath.c)
 *     IppCreateUnicastRoute @ 0x140112B04 (IppCreateUnicastRoute.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1401165E4 (IppAddOrDeletePersistentRoutes.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IpGetAllRouteParameters @ 0x14013B0B0 (IpGetAllRouteParameters.c)
 *     IpNlpSuspectPathReachability @ 0x14013DBD0 (IpNlpSuspectPathReachability.c)
 *     IppDeleteUnicastRoute @ 0x14013E5EC (IppDeleteUnicastRoute.c)
 *     IppDetermineLinkLocalScopeId @ 0x14013FD78 (IppDetermineLinkLocalScopeId.c)
 *     IppCancelSetAllRouteParameters @ 0x140179228 (IppCancelSetAllRouteParameters.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1401792B4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182B14 (IppIpsFindNextHopWithRestrictions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401954F8 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 */

void __fastcall IppDereferenceRoute(volatile signed __int64 *P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  char v5; // al
  volatile signed __int32 *v6; // rdi
  volatile signed __int64 *v7; // rcx

  v2 = _InterlockedExchangeAdd64(P + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
      __fastfail(0xEu);
    v5 = *((_BYTE *)P + 28) & 1;
    v6 = (volatile signed __int32 *)*((_QWORD *)P + 7);
    v7 = (volatile signed __int64 *)*((_QWORD *)P + 20);
    if ( v7 )
    {
      if ( v5 )
        IppDereferenceLocalAddress(v7);
      else
        IppDereferenceNeighbor(v7);
    }
    if ( v6 )
    {
      if ( *((_DWORD *)P + 12) == 3 )
        _InterlockedDecrement(v6 + 127);
      IppDereferenceInterface((PVOID)v6);
    }
    ExFreePoolWithTag((PVOID)P, 0x72757049u);
  }
}
