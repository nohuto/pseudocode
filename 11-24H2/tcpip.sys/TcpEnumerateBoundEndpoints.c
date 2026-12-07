/*
 * XREFs of TcpEnumerateBoundEndpoints
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     CheckAndFixEnumerationPlaceHolder
 *     DereferenceAssignmentArray
 *     INETADDR_SETANY
 *     INETADDR_SETSOCKADDR
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     memset
 *     RhAppendHistory
 *     RtlAcquireWriteLock
 *     TcpCleanupEndpoint
 *     TcpGetPortPoolInCurrentCompartment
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
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v14; // r9d
  const void *v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rcx
  bool v19; // al
  __int64 v20; // rbx
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 *v24; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-B8h] BYREF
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
        v15 = *(const void **)v16;
        v14 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v16 + 8);
      }
      else
      {
        v14 = scopeid_unspecified.0;
        v15 = &in6addr_any;
        if ( *(_WORD *)(*(_QWORD *)v12 + 24LL) != 23 )
        {
          v15 = &in4addr_any;
        }
      }
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)v12 + 24LL),
        (PSOCKADDR)(a1 + 56LL * (unsigned int)*a7),
        v15,
        (SCOPE_ID)v14,
        *(_WORD *)(v9 - 6));
      *(_WORD *)(56LL * (unsigned int)*a7 + a1 + 28) = *(_WORD *)(*(_QWORD *)v12 + 24LL);
      INETADDR_SETANY((PSOCKADDR)(a1 + 28 + 56LL * (unsigned int)*a7));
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
      {
        goto LABEL_25;
      }
      if ( EndpointReferenceHistory )
      {
        RhAppendHistory((__int64)EndpointReferenceHistory, v20, v9 - 120);
      }
      if ( !v20 )
      {
        TcpCleanupEndpoint(v9 - 120);
      }
      v9 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v26);
      if ( !v9 )
      {
        return v9 != 0 ? 0x105 : 0;
      }
    }
    v22 = _InterlockedDecrement64((volatile signed __int64 *)(v9 - 112));
    if ( v22 < 0 )
    {
LABEL_25:
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((__int64)EndpointReferenceHistory, v22, v9 - 120);
    }
    if ( !v22 )
    {
      TcpCleanupEndpoint(v9 - 120);
    }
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
