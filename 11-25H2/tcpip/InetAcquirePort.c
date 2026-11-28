/*
 * XREFs of InetAcquirePort @ 0x1400BCEB4
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECBE0 (TcpResolveConnectRequestToPorts.c)
 * Callees:
 *     InetAcquireWildcardPortUnderLock @ 0x140082050 (InetAcquireWildcardPortUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BE220 (InetAcquireSpecificPortUnderLock.c)
 *     TraceVailGuestPortFailure @ 0x140135038 (TraceVailGuestPortFailure.c)
 *     UdpOffloadDisableUroForIpsec @ 0x140156C54 (UdpOffloadDisableUroForIpsec.c)
 */

__int64 __fastcall InetAcquirePort(
        __int64 a1,
        int a2,
        __int64 a3,
        struct _KPROCESS *a4,
        __int64 a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // edi
  KIRQL v16; // al
  int v18; // r8d

  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)a1, 1u);
    v15 = InetAcquireSpecificPortUnderLock(a1, (__int64)a6, a7, a8, a9, a10);
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)a1, 1u);
    v15 = InetAcquireWildcardPortUnderLock(a1, a2, a3, a4, a6, a7, a8, a9, a10, a11);
    if ( v15 >= 0 )
      *(_DWORD *)(a9 + 16) |= 4u;
  }
  ExReleaseResourceLite((PERESOURCE)a1);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest )
  {
    if ( v15 < 0 )
    {
      v18 = (unsigned __int16)*a6;
      if ( (_WORD)v18 )
      {
        LOWORD(v18) = __ROR2__(v18, 8);
        TraceVailGuestPortFailure((_DWORD)a4, *(_DWORD *)(a1 + 104), v18, 1, v15, 0);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 104) == 17 && *a6 == 0x9411 )
    UdpOffloadDisableUroForIpsec();
  v16 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
  if ( v15 < 0 )
    ++*((_QWORD *)&xmmword_140233880 + 1);
  else
    *(_QWORD *)&xmmword_140233880 = xmmword_140233880 + 1;
  KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v16);
  return (unsigned int)v15;
}
