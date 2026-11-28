/*
 * XREFs of TcpEnumerateBoundEndpoints @ 0x14014855C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1400F62A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     InetContinueEnumeratePortPool @ 0x140026CE0 (InetContinueEnumeratePortPool.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     DereferenceAssignmentArray @ 0x1400837F0 (DereferenceAssignmentArray.c)
 *     TcpCleanupEndpoint @ 0x14008E770 (TcpCleanupEndpoint.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1400BDEF0 (TcpGetPortPoolInCurrentCompartment.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     InetBeginEnumeratePortPool @ 0x1400CA080 (InetBeginEnumeratePortPool.c)
 *     CheckAndFixEnumerationPlaceHolder @ 0x1400E21F0 (CheckAndFixEnumerationPlaceHolder.c)
 *     INETADDR_SETANY @ 0x1400E77D0 (INETADDR_SETANY.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpEnumerateBoundEndpoints(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  __int64 PortPoolInCurrentCompartment; // r15
  unsigned __int64 v9; // rdi
  KIRQL v10; // al
  __int64 v11; // r9
  unsigned __int64 v12; // rbx
  KIRQL v13; // r12
  int Value; // r9d
  __int128 *v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rcx
  bool v19; // al
  __int64 v20; // rbx
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 *v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v26[19]; // [rsp+50h] [rbp-98h] BYREF

  memset(v26, 0, 0x60uLL);
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, v26);
  if ( v9 )
  {
    while ( *a7 != a6 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 - 120));
      v11 = *(_QWORD *)(v9 - 24);
      v12 = v9 - 16;
      v13 = v10;
      if ( v11 )
      {
        v16 = *(_QWORD *)(v11 + 16);
        v15 = *(__int128 **)v16;
        Value = *(_DWORD *)(v16 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v15 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(*(_QWORD *)v12 + 24LL) != 23 )
          v15 = (__int128 *)&in4addr_any;
      }
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)v12 + 24LL),
        a1 + 56LL * (unsigned int)*a7,
        v15,
        Value,
        *(_WORD *)(v9 - 6));
      *(_WORD *)(56LL * (unsigned int)*a7 + a1 + 28) = *(_WORD *)(*(_QWORD *)v12 + 24LL);
      INETADDR_SETANY(a1 + 28 + 56LL * (unsigned int)*a7);
      if ( a2 )
      {
        v17 = a2 + a3 * (unsigned __int64)(unsigned int)*a7;
        memset((void *)v17, 0, a3);
        *(_DWORD *)(v17 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v9 - 80));
        *(_QWORD *)(v17 + 16) = *(_QWORD *)(v9 - 56);
        *(_QWORD *)(v17 + 24) = *(_QWORD *)(v9 - 48);
      }
      if ( a4 )
      {
        v18 = a4 + a5 * (unsigned __int64)(unsigned int)*a7;
        v19 = (*(_BYTE *)(v9 + 81) & 0x20) == 0;
        *(_DWORD *)(v18 + 8) = 0;
        *(_BYTE *)(v18 + 4) = v19;
        *(_DWORD *)v18 = 100;
        *(_DWORD *)(v18 + 12) = 6;
      }
      ++*a7;
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 - 120), v13);
      v20 = _InterlockedDecrement64((volatile signed __int64 *)(v9 - 112));
      if ( v20 < 0 )
        goto LABEL_25;
      if ( EndpointReferenceHistory )
        RhAppendHistory((unsigned int *)EndpointReferenceHistory, v20, v9 - 120);
      if ( !v20 )
        TcpCleanupEndpoint(v9 - 120);
      v9 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v26);
      if ( !v9 )
        return v9 != 0 ? 0x105 : 0;
    }
    v22 = _InterlockedDecrement64((volatile signed __int64 *)(v9 - 112));
    if ( v22 < 0 )
LABEL_25:
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((unsigned int *)EndpointReferenceHistory, v22, v9 - 120);
    if ( !v22 )
      TcpCleanupEndpoint(v9 - 120);
    v23 = v26[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v26[4], &LockHandle);
    v24 = (__int64 *)v26[3];
    *(_QWORD *)v26[3] = v26[0];
    CheckAndFixEnumerationPlaceHolder(v24);
    DereferenceAssignmentArray(v23);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9 != 0 ? 0x105 : 0;
}
