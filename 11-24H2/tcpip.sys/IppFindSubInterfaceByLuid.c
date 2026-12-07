/*
 * XREFs of IppFindSubInterfaceByLuid
 * Callers:
 *     IpGetAllNeighborParameters
 *     IpGetAllSubInterfaceParameters
 *     IppValidateSetAllSubInterfaceParameters
 *     IpSetAllNeighborParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByLuid
 *     RtlAcquireReadLock
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByLuid(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *i; // rdx
  KIRQL NewIrql; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  NewIrql = 0;
  result = (volatile signed __int32 *)IppFindInterfaceByLuid(a1, a2);
  v6 = result;
  if ( result )
  {
    RtlAcquireReadLock(result + 74, &NewIrql);
    for ( i = (volatile signed __int32 *)*((_QWORD *)v6 + 44); i != v6 + 88; i = *(volatile signed __int32 **)i )
    {
      if ( *((_QWORD *)i - 7) == *a3 )
      {
        v3 = i - 18;
        if ( _InterlockedIncrement64((volatile signed __int64 *)i - 1) <= 1 )
        {
          __fastfail(0xEu);
        }
        break;
      }
    }
    _InterlockedDecrement(v6 + 76);
    KeLowerIrql(NewIrql);
    IppDereferenceInterface((PVOID)v6);
    return v3;
  }
  return result;
}
