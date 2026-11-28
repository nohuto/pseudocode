/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1400BDAA0
 * Callers:
 *     UdpEnumerateEndpoints @ 0x140138670 (UdpEnumerateEndpoints.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156568 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC588 (InetGetCompartmentUnderLock.c)
 *     GetCurrentThreadCompartmentId @ 0x1400BDBC0 (GetCurrentThreadCompartmentId.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  PKSPIN_LOCK v1; // rbx
  int v2; // edi
  __int64 v3; // rax
  volatile signed __int32 *CompartmentUnderLock; // rdi
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v1 = UdpCompartmentSet;
  v2 = CurrentThreadCompartmentId;
  v6 = 0;
  v7 = 0;
  if ( CurrentThreadCompartmentId == 1 )
  {
    v3 = *(_QWORD *)(UdpCompartmentSet[41] + 32);
  }
  else
  {
    RtlAcquireScalableReadLock(UdpCompartmentSet, &v7, &v6);
    CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v1, v2, 0);
    RtlReleaseScalableReadLock((__int64)v1, v7, v6);
    v3 = *((_QWORD *)CompartmentUnderLock + 4);
  }
  return *(_QWORD *)v3;
}
