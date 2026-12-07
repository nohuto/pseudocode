/*
 * XREFs of IppDereferenceRoute
 * Callers:
 *     IpGetAllRouteParameters
 *     IpNlpSuspectPathReachability
 *     IppAddOrDeletePersistentRoutes
 *     IppCancelSetAllRouteParameters
 *     IppCleanupPathForReuse
 *     IppCleanupRouteListInLookupContext
 *     IppCommitSetAllRouteParameters
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IppCreateUnicastRoute
 *     IppDeleteUnicastRoute
 *     IppDereferencePathPrimitive
 *     IppDetermineLinkLocalScopeId
 *     IppEvaluateSortInformation
 *     IppEvaluateSortInformationEx
 *     IppFindNextHopAndSource
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppGetAllBestRouteParameters
 *     IppGetHostRouteRW
 *     IppIpsFindNextHopWithRestrictions
 *     IppNotifyRouteChangeAtPassive
 *     IppRedirectPath
 *     IppRouteSetTimeout
 *     IppSetRouteInPath
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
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
    {
      __fastfail(0xEu);
    }
    v5 = *((_BYTE *)P + 28) & 1;
    v6 = (volatile signed __int32 *)*((_QWORD *)P + 7);
    v7 = (volatile signed __int64 *)*((_QWORD *)P + 20);
    if ( v7 )
    {
      if ( v5 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else
      {
        IppDereferenceNeighbor(v7);
      }
    }
    if ( v6 )
    {
      if ( *((_DWORD *)P + 12) == 3 )
      {
        _InterlockedDecrement(v6 + 127);
      }
      IppDereferenceInterface((PVOID)v6);
    }
    ExFreePoolWithTag((PVOID)P, 'rupI');
  }
}
