/*
 * XREFs of UdpEnumerateEndpoints @ 0x140138800
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x140138700 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     InetContinueEnumeratePortPool @ 0x140026CE0 (InetContinueEnumeratePortPool.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E9F0 (InetInspectQueryQoSFlowHandle.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F704 (EQoSDeReferenceQoSpContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA80 (IN6ADDR_SETV4MAPPED.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400BDE60 (UdpGetPortPoolInCurrentCompartment.c)
 *     InetBeginEnumeratePortPool @ 0x1400CA080 (InetBeginEnumeratePortPool.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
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
  __int128 *v13; // r10
  int Value; // r8d
  __int64 v15; // r8
  __int16 v16; // dx
  __int64 v17; // r11
  __int16 v18; // cx
  __int64 *v19; // r14
  __int64 v20; // rdi
  bool v21; // al
  __int64 v22; // r10
  __int16 v23; // r9
  __int64 v24; // rdi
  bool v25; // cl
  int v26; // r8d
  __int128 *v27; // rdx
  __int16 v28; // cx
  __int64 QoSFlowHandle; // rax
  __int64 v30; // rsi
  int v31; // eax
  __int64 v32; // rcx
  signed __int64 v33; // rax
  bool v34; // cc
  signed __int64 v35; // rax
  signed __int64 v36; // rax
  signed __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // [rsp+30h] [rbp-C8h] BYREF
  __int64 PortPoolInCurrentCompartment; // [rsp+40h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v44; // [rsp+60h] [rbp-98h] BYREF
  __int128 v45; // [rsp+70h] [rbp-88h]
  __int128 SpinLock; // [rsp+80h] [rbp-78h]
  __int128 v47; // [rsp+90h] [rbp-68h]
  __int128 v48; // [rsp+A0h] [rbp-58h]
  __int128 v49; // [rsp+B0h] [rbp-48h]

  v44 = 0LL;
  v8 = a1;
  v45 = 0LL;
  SpinLock = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64 *)&v44);
  v10 = (__int64 *)result;
  if ( !result )
    return result;
  while ( *a7 != a6 )
  {
    v11 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10 - 30);
    v12 = *(v10 - 2);
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 16);
      v13 = *(__int128 **)v15;
      Value = *(_DWORD *)(v15 + 8);
    }
    else
    {
      v13 = (__int128 *)&in6addr_any;
      Value = scopeid_unspecified.Value;
      if ( *(_WORD *)(*(v10 - 10) + 24) != 23 )
        v13 = (__int128 *)&in4addr_any;
    }
    v16 = *((_WORD *)v10 + 24);
    v17 = v8 + 28LL * (unsigned int)*a7;
    v18 = *(_WORD *)(*(v10 - 10) + 24);
    if ( v18 == 23 )
    {
      v19 = v10 - 12;
      if ( (*(_DWORD *)(v10 - 12) & 0x20) != 0 )
        IN6ADDR_SETV4MAPPED(v8 + 28LL * (unsigned int)*a7, v13, Value, v16);
      else
        INETADDR_SETSOCKADDR(23, v17, v13, Value, v16);
    }
    else
    {
      INETADDR_SETSOCKADDR(v18, v17, v13, Value, v16);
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
      goto LABEL_36;
    v22 = v10[22];
    if ( !v22 )
      goto LABEL_36;
    v23 = *((_WORD *)v10 + 80);
    v24 = a4 + a5 * (unsigned __int64)(unsigned int)*a7;
    v25 = 1;
    v26 = *(_DWORD *)(v22 + 8);
    v27 = *(__int128 **)(v22 + 16);
    if ( *(_WORD *)(v10[24] + 24) == *(_WORD *)(*(v10 - 1) + 24) )
      v25 = (*(_DWORD *)v19 & 0x20) != 0;
    if ( *(_WORD *)(*(v10 - 10) + 24) == 23 )
    {
      if ( v25 )
      {
        IN6ADDR_SETV4MAPPED(v24, v27, v26, v23);
        goto LABEL_29;
      }
      v28 = 23;
    }
    else
    {
      v28 = *(_WORD *)(*(v10 - 10) + 24);
    }
    INETADDR_SETSOCKADDR(v28, v24, v27, v26, v23);
LABEL_29:
    if ( a5 >= 0x20 )
    {
      QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(v10 - 6));
      v30 = QoSFlowHandle;
      if ( QoSFlowHandle )
      {
        *(_DWORD *)(v24 + 28) = (unsigned __int8)NetioQueryFlowTrafficClass(QoSFlowHandle);
        v41 = 0LL;
        while ( 1 )
        {
          v31 = dword_14022FF40;
          if ( (dword_14022FF40 & 1) != 0 )
            break;
          if ( v31 == _InterlockedCompareExchange(&dword_14022FF40, dword_14022FF40 + 2, dword_14022FF40) )
          {
            v32 = *(_QWORD *)(qword_14022FF38 + 8);
            v41 = v30;
            (*(void (__fastcall **)(__int64 *))(v32 + 48))(&v41);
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
        __fastfail(0xEu);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 11);
      }
      else
      {
        v10[11] = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v10 + 11);
      }
    }
    v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64 *)&v44);
    if ( !v10 )
      return v10 != 0LL ? 0x105 : 0;
    v8 = a1;
  }
  v36 = _InterlockedExchangeAdd64(v10 - 13, 0xFFFFFFFFFFFFFFFFuLL);
  v34 = v36 <= 1;
  v37 = v36 - 1;
  if ( v34 )
  {
    if ( v37 )
      __fastfail(0xEu);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 11);
    }
    else
    {
      v10[11] = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v10 + 11);
    }
  }
  v38 = SpinLock;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *(_DWORD *)(v38 + 8) )
    ;
  v39 = v44;
  v40 = *((_QWORD *)&v45 + 1);
  **((_QWORD **)&v45 + 1) = v44;
  if ( v39 && (v39 & 3) == 0 )
    *(_QWORD *)((v39 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v40;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(v38 + 24), 0);
    *(_QWORD *)(v38 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v10 != 0LL ? 0x105 : 0;
}
