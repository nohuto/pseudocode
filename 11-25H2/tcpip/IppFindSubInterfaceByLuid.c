/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x14004E3CC
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14004D3D0 (IpGetAllNeighborParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x140094EE0 (Ipv4SetAllRouteParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1400D7130 (IpGetAllSubInterfaceParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x14011C210 (Ipv6SetAllRouteParameters.c)
 *     IpSetAllNeighborParameters @ 0x1401206C0 (IpSetAllNeighborParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x140178708 (IppValidateSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x14004E480 (IppFindInterfaceByLuid.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindSubInterfaceByLuid(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  __int64 result; // rax
  __int64 v6; // rbx
  _QWORD *i; // rdx

  v3 = 0LL;
  result = IppFindInterfaceByLuid(a1);
  v6 = result;
  if ( result )
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(result + 296));
    for ( i = *(_QWORD **)(v6 + 352); i != (_QWORD *)(v6 + 352); i = (_QWORD *)*i )
    {
      if ( *(i - 7) == *a3 )
      {
        v3 = i - 9;
        if ( _InterlockedIncrement64(i - 1) <= 1 )
          __fastfail(0xEu);
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 304));
    KeLowerIrql(0);
    IppDereferenceInterface((PVOID)v6);
    return (__int64)v3;
  }
  return result;
}
