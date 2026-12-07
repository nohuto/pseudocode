/*
 * XREFs of TcpEnumerateBoundEndpoints_scrap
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

__int64 __fastcall TcpEnumerateBoundEndpoints_scrap(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  int v7; // ebp
  __int64 PortPoolInCurrentCompartment; // r13
  unsigned __int64 v9; // rdi
  KIRQL v10; // al
  __int64 v11; // r9
  unsigned __int64 v12; // r14
  KIRQL v13; // bp
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v14; // r9d
  const void *v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rbp
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 *v22; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v24[19]; // [rsp+50h] [rbp-98h] BYREF

  v7 = a4;
  memset(v24, 0, 0x60uLL);
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, v24);
  if ( v9 )
  {
    while ( *a5 != v7 )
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
        (PSOCKADDR)(a1 + 56LL * (unsigned int)*a5),
        v15,
        (SCOPE_ID)v14,
        *(_WORD *)(v9 - 6));
      *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)v12 + 24LL);
      INETADDR_SETANY((PSOCKADDR)(a1 + 56LL * (unsigned int)*a5 + 28));
      if ( a2 )
      {
        v17 = 32LL * (unsigned int)*a5;
        *(_OWORD *)(v17 + a2) = 0LL;
        *(_OWORD *)(v17 + a2 + 16) = 0LL;
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v9 - 80));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v9 - 56);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v9 - 48);
      }
      if ( a3 )
      {
        *(_BYTE *)(a3 + 24LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v9 + 81) & 0x20) == 0;
        *(_DWORD *)(a3 + 24LL * (unsigned int)*a5) = 100;
        *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 8) = 0;
        *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 12) = 6;
      }
      ++*a5;
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 - 120), v13);
      v18 = _InterlockedDecrement64((volatile signed __int64 *)(v9 - 112));
      if ( v18 < 0 )
      {
        goto LABEL_25;
      }
      if ( EndpointReferenceHistory )
      {
        RhAppendHistory((__int64)EndpointReferenceHistory, v18, v9 - 120);
      }
      if ( !v18 )
      {
        TcpCleanupEndpoint(v9 - 120);
      }
      v7 = a4;
      v9 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v24);
      if ( !v9 )
      {
        return v9 != 0 ? 0x105 : 0;
      }
    }
    v20 = _InterlockedDecrement64((volatile signed __int64 *)(v9 - 112));
    if ( v20 < 0 )
    {
LABEL_25:
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((__int64)EndpointReferenceHistory, v20, v9 - 120);
    }
    if ( !v20 )
    {
      TcpCleanupEndpoint(v9 - 120);
    }
    v21 = v24[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v24[4], &LockHandle);
    v22 = (__int64 *)v24[3];
    *(_QWORD *)v24[3] = v24[0];
    CheckAndFixEnumerationPlaceHolder(v22);
    DereferenceAssignmentArray(v21);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9 != 0 ? 0x105 : 0;
}
