/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x1400BDEF0
 * Callers:
 *     TcpEnumerateListeners @ 0x1401382B0 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x14014855C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014881C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014940C (TcpEnumerateListeners_scrap.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC948 (InetGetCompartmentUnderLock.c)
 *     GetCurrentThreadCompartmentId @ 0x1400BDF80 (GetCurrentThreadCompartmentId.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  PKSPIN_LOCK v1; // rbx
  int v2; // edi
  __int64 v3; // rax
  volatile signed __int32 *CompartmentUnderLock; // rdi
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v1 = TcpCompartmentSet;
  v2 = CurrentThreadCompartmentId;
  v6 = 0;
  v7 = 0;
  if ( CurrentThreadCompartmentId == 1 )
  {
    v3 = *(_QWORD *)(TcpCompartmentSet[41] + 32);
  }
  else
  {
    RtlAcquireScalableReadLock(TcpCompartmentSet, &v7, &v6);
    CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v1, v2, 0);
    RtlReleaseScalableReadLock((__int64)v1, v7, v6);
    v3 = *((_QWORD *)CompartmentUnderLock + 4);
  }
  return *(_QWORD *)v3;
}
