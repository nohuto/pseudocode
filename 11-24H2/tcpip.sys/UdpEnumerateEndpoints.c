/*
 * XREFs of UdpEnumerateEndpoints
 * Callers:
 *     UdpEnumerateAllEndpointObjects
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     InetInspectQueryQoSFlowHandle
 *     RtlAcquireReadLockAtDpcLevel
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpGetPortPoolInCurrentCompartment
 */

unsigned __int64 __fastcall UdpEnumerateEndpoints(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  __int64 v8; // rdi
  unsigned __int64 result; // rax
  __int64 *v10; // rbx
  KIRQL v11; // r12
  __int64 v12; // r8
  const IN_ADDR *v13; // r10
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v14; // r8d
  __int64 v15; // r8
  USHORT port; // dx
  sockaddr *v17; // r11
  ADDRESS_FAMILY v18; // cx
  __int64 *v19; // r14
  __int64 v20; // rdi
  bool v21; // al
  __int64 v22; // r10
  USHORT v23; // r9
  __int64 v24; // rdi
  bool v25; // cl
  SCOPE_ID v26; // r8d
  const IN_ADDR *v27; // rdx
  ADDRESS_FAMILY v28; // cx
  __int64 QoSFlowHandle; // rax
  __int64 v30; // rsi
  int v31; // eax
  __int64 v32; // rcx
  signed __int64 v33; // rax
  bool v34; // cc
  signed __int64 v35; // rax
  __int64 v36; // rdx
  signed __int64 v37; // rax
  signed __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // [rsp+30h] [rbp-C8h] BYREF
  __int64 PortPoolInCurrentCompartment; // [rsp+40h] [rbp-B8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+60h] [rbp-98h] BYREF
  __int128 v47; // [rsp+70h] [rbp-88h]
  __int128 SpinLock; // [rsp+80h] [rbp-78h]
  __int128 v49; // [rsp+90h] [rbp-68h]
  __int128 v50; // [rsp+A0h] [rbp-58h]
  __int128 v51; // [rsp+B0h] [rbp-48h]

  v46 = 0LL;
  v8 = a1;
  v47 = 0LL;
  SpinLock = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64 *)&v46);
  v10 = (__int64 *)result;
  if ( !result )
  {
    return result;
  }
  while ( *a7 != a6 )
  {
    v11 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10 - 30);
    v12 = *(v10 - 2);
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 16);
      v13 = *(const IN_ADDR **)v15;
      v14 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v15 + 8);
    }
    else
    {
      v13 = (const IN_ADDR *)&in6addr_any;
      v14 = scopeid_unspecified.0;
      if ( *(_WORD *)(*(v10 - 10) + 24) != 23 )
      {
        v13 = &in4addr_any;
      }
    }
    port = *((_WORD *)v10 + 24);
    v17 = (sockaddr *)(v8 + 28LL * (unsigned int)*a7);
    v18 = *(_WORD *)(*(v10 - 10) + 24);
    if ( v18 == 23 )
    {
      v19 = v10 - 12;
      if ( (*(_DWORD *)(v10 - 12) & 0x20) != 0 )
      {
        IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)(v8 + 28LL * (unsigned int)*a7), v13, (SCOPE_ID)v14, port);
      }
      else
      {
        INETADDR_SETSOCKADDR(0x17u, v17, v13, (SCOPE_ID)v14, port);
      }
    }
    else
    {
      INETADDR_SETSOCKADDR(v18, v17, v13, (SCOPE_ID)v14, port);
      v19 = v10 - 12;
    }
    if ( a2 )
    {
      v20 = a2 + a3 * (unsigned __int64)(unsigned int)*a7;
      *(_DWORD *)v20 = (unsigned int)PsGetProcessId((PEPROCESS)*(v10 - 9));
      *(_QWORD *)(v20 + 8) = *(v10 - 3);
      *(_QWORD *)(v20 + 24) = *(v10 - 4);
      *(_DWORD *)(v20 + 16) = 0;
      *(_DWORD *)(v20 + 16) = (*(_DWORD *)v19 >> 1) & 1;
      v21 = (*(_DWORD *)v19 & 0x10) == 0 && !*((_WORD *)v10 + 27);
      *(_BYTE *)(v20 + 4) = v21;
    }
    if ( !a4 )
    {
      goto LABEL_36;
    }
    v22 = v10[22];
    if ( !v22 )
    {
      goto LABEL_36;
    }
    v23 = *((_WORD *)v10 + 80);
    v24 = a4 + a5 * (unsigned __int64)(unsigned int)*a7;
    v25 = 1;
    v26.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v22 + 8);
    v27 = *(const IN_ADDR **)(v22 + 16);
    if ( *(_WORD *)(v10[24] + 24) == *(_WORD *)(*(v10 - 1) + 24) )
    {
      v25 = (*(_DWORD *)v19 & 0x20) != 0;
    }
    if ( *(_WORD *)(*(v10 - 10) + 24) == 23 )
    {
      if ( v25 )
      {
        IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)v24, v27, v26, v23);
        goto LABEL_29;
      }
      v28 = 23;
    }
    else
    {
      v28 = *(_WORD *)(*(v10 - 10) + 24);
    }
    INETADDR_SETSOCKADDR(v28, (PSOCKADDR)v24, v27, v26, v23);
LABEL_29:
    if ( a5 >= 0x20 )
    {
      QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(v10 - 6));
      v30 = QoSFlowHandle;
      if ( QoSFlowHandle )
      {
        *(_DWORD *)(v24 + 28) = (unsigned __int8)NetioQueryFlowTrafficClass(QoSFlowHandle);
        v43 = 0LL;
        while ( 1 )
        {
          v31 = dword_140230040;
          if ( (dword_140230040 & 1) != 0 )
          {
            break;
          }
          if ( v31 == _InterlockedCompareExchange(&dword_140230040, dword_140230040 + 2, dword_140230040) )
          {
            v32 = *(_QWORD *)(qword_140230038 + 8);
            v43 = v30;
            (*(void (__fastcall **)(__int64 *))(v32 + 48))(&v43);
            EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
            break;
          }
        }
      }
      else
      {
        *(_DWORD *)(v24 + 28) = 0;
      }
    }
LABEL_36:
    _InterlockedDecrement((volatile signed __int32 *)v10 - 28);
    KeLowerIrql(v11);
    ++*a7;
    v33 = _InterlockedExchangeAdd64(v10 - 13, 0xFFFFFFFFFFFFFFFFuLL);
    v34 = v33 <= 1;
    v35 = v33 - 1;
    if ( v34 )
    {
      if ( v35 )
      {
        __fastfail(0xEu);
      }
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)(v10 + 11));
      }
      else
      {
        v10[11] = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v10 + 11, v36);
      }
    }
    v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64 *)&v46);
    if ( !v10 )
    {
      return v10 != 0LL ? 0x105 : 0;
    }
    v8 = a1;
  }
  v37 = _InterlockedExchangeAdd64(v10 - 13, 0xFFFFFFFFFFFFFFFFuLL);
  v34 = v37 <= 1;
  v38 = v37 - 1;
  if ( v34 )
  {
    if ( v38 )
    {
      __fastfail(0xEu);
    }
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)(v10 + 11));
    }
    else
    {
      v10[11] = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v10 + 11, v39);
    }
  }
  v40 = SpinLock;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *(_DWORD *)(v40 + 8) )
  {
    ;
  }
  v41 = v46;
  v42 = *((_QWORD *)&v47 + 1);
  **((_QWORD **)&v47 + 1) = v46;
  if ( v41 && (v41 & 3) == 0 )
  {
    *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v42;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(v40 + 24), 0);
    *(_QWORD *)(v40 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v10 != 0LL ? 0x105 : 0;
}
