/*
 * XREFs of UdpEnumerateEndpoints_scrap @ 0x140156348
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x140138700 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     InetContinueEnumeratePortPool @ 0x140026CE0 (InetContinueEnumeratePortPool.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E9F0 (InetInspectQueryQoSFlowHandle.c)
 *     InetSetSockAddr @ 0x140054C40 (InetSetSockAddr.c)
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 *     DereferenceAssignmentArray @ 0x1400837F0 (DereferenceAssignmentArray.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400BDE60 (UdpGetPortPoolInCurrentCompartment.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     InetBeginEnumeratePortPool @ 0x1400CA080 (InetBeginEnumeratePortPool.c)
 *     CheckAndFixEnumerationPlaceHolder @ 0x1400E21F0 (CheckAndFixEnumerationPlaceHolder.c)
 *     InetInspectDereferenceQoSFlowHandle @ 0x14011C4F8 (InetInspectDereferenceQoSFlowHandle.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

unsigned __int64 __fastcall UdpEnumerateEndpoints_scrap(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  int v7; // esi
  __int64 PortPoolInCurrentCompartment; // r13
  unsigned __int64 result; // rax
  __int64 *v10; // rdi
  __int64 v11; // r14
  volatile signed __int32 *v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rsi
  __int128 *v15; // r9
  unsigned int Value; // eax
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r9
  _BOOL8 v21; // rdx
  __int64 QoSFlowHandle; // rdi
  int FlowTrafficClass; // ecx
  __int64 v24; // rbx
  __int64 *v25; // rcx
  KIRQL v26[8]; // [rsp+38h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-59h] BYREF
  __int64 v28[18]; // [rsp+58h] [rbp-41h] BYREF

  v26[0] = 0;
  v7 = a4;
  memset(v28, 0, 0x60uLL);
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, v28);
  v10 = (__int64 *)result;
  if ( result )
  {
    while ( 1 )
    {
      v11 = (__int64)(v10 - 15);
      v12 = (volatile signed __int32 *)(v10 - 15);
      if ( *a5 == v7 )
        break;
      RtlAcquireReadLock(v12, v26);
      v13 = *(v10 - 2);
      v14 = v10 - 10;
      if ( v13 )
      {
        v17 = *(_QWORD *)(v13 + 16);
        v15 = *(__int128 **)v17;
        Value = *(_DWORD *)(v17 + 8);
      }
      else
      {
        v15 = (__int128 *)&in6addr_any;
        Value = scopeid_unspecified.Value;
        if ( *(_WORD *)(*v14 + 24) != 23 )
          v15 = (__int128 *)&in4addr_any;
      }
      v18 = *((_DWORD *)v10 - 24) >> 5;
      LOBYTE(v18) = (*(_DWORD *)(v10 - 12) & 0x20) != 0;
      InetSetSockAddr(*(_WORD *)(*v14 + 24), v18, a1 + 28LL * (unsigned int)*a5, v15, Value, *((_WORD *)v10 + 24));
      if ( a2 )
      {
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2) = (unsigned int)PsGetProcessId((PEPROCESS)*(v10 - 9));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 8) = *(v10 - 3);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(v10 - 4);
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 16) ^= ((unsigned __int8)*(_DWORD *)(32LL * (unsigned int)*a5
                                                                                       + a2
                                                                                       + 16) ^ (unsigned __int8)(*((_DWORD *)v10 - 24) >> 1)) & 1;
        if ( (*(_DWORD *)(v10 - 12) & 0x10) != 0 || (v19 = 1, *((_WORD *)v10 + 27)) )
          v19 = 0;
        *(_BYTE *)(32LL * (unsigned int)*a5 + a2 + 4) = v19;
      }
      if ( a3 )
      {
        v20 = v10[22];
        if ( v20 )
        {
          v21 = 1LL;
          if ( *(_WORD *)(v10[24] + 24) == *(_WORD *)(*(v10 - 1) + 24) )
            v21 = (*(_DWORD *)(v10 - 12) & 0x20) != 0;
          InetSetSockAddr(
            *(_WORD *)(*v14 + 24),
            v21,
            a3 + 32LL * (unsigned int)*a5,
            *(__int128 **)(v20 + 16),
            *(_DWORD *)(v20 + 8),
            *((_WORD *)v10 + 80));
          QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(v10 - 6));
          if ( QoSFlowHandle )
            FlowTrafficClass = (unsigned __int8)NetioQueryFlowTrafficClass(QoSFlowHandle);
          else
            FlowTrafficClass = 0;
          *(_DWORD *)(32LL * (unsigned int)*a5 + a3 + 28) = FlowTrafficClass;
          if ( QoSFlowHandle )
            InetInspectDereferenceQoSFlowHandle(QoSFlowHandle);
        }
      }
      RtlReleaseReadLock(v11, v26[0]);
      ++*a5;
      UdpDereferenceEndpoint(v11);
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v28);
      if ( !v10 )
        return v10 != 0LL ? 0x105 : 0;
      v7 = a4;
    }
    UdpDereferenceEndpoint((__int64)v12);
    v24 = v28[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v28[4], &LockHandle);
    v25 = (__int64 *)v28[3];
    *(_QWORD *)v28[3] = v28[0];
    CheckAndFixEnumerationPlaceHolder(v25);
    DereferenceAssignmentArray(v24);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10 != 0LL ? 0x105 : 0;
  }
  return result;
}
