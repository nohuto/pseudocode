/*
 * XREFs of WfpAleStreamLayerChanged @ 0x140105FF0
 * Callers:
 *     WfpAlepOnLayerChange @ 0x140105FC0 (WfpAlepOnLayerChange.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     IppInspectAcquireNexthopInterface @ 0x14002331C (IppInspectAcquireNexthopInterface.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpAleReauthorizeConnection @ 0x140074F50 (WfpAleReauthorizeConnection.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1400C15A0 (WfpAleOobAcquireStreamEndpoint.c)
 *     AleRequestTcpConnectionAbort @ 0x14016054C (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  BOOL v4; // r12d
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // edx
  _DWORD *v9; // rcx
  _LIST_ENTRY *Flink; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  _QWORD *result; // rax
  __int64 p_Signature; // rbx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rdi
  KSPIN_LOCK v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rcx
  _DWORD *v21; // r15
  volatile signed __int64 *v22; // r14
  int v23; // r13d
  int v24; // ebx
  int v25; // ecx
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  KIRQL v29; // al
  int v30; // [rsp+30h] [rbp-100h]
  __int64 *v31; // [rsp+38h] [rbp-F8h]
  __int64 v32; // [rsp+48h] [rbp-E8h]
  _QWORD *v33; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v34; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+F0h] [rbp-40h] BYREF
  PVOID P; // [rsp+168h] [rbp+38h] BYREF
  __int64 v39; // [rsp+170h] [rbp+40h] BYREF

  v1 = &v33;
  v33 = &v33;
  v3 = endpointHandleTable;
  v4 = 1;
  v34 = &v33;
  v5 = 0;
  memset(Enumerator, 0, 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v35, 0, sizeof(v35));
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_10;
  do
  {
    v6 = 384LL * v5;
    v7 = v6 + v3;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + v3 + 64), &LockHandle);
    v8 = 0;
    if ( *(int *)(v7 + 72) >= 0 )
    {
      v9 = (_DWORD *)(v7 + 128);
      do
      {
        while ( *v9 )
          ;
        ++v8;
        v9 += 16;
      }
      while ( v8 <= *(_DWORD *)(v7 + 72) );
    }
    Flink = (_LIST_ENTRY *)(v6 + endpointHandleTable + 384);
    RtlInitEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    for ( Enumerator[0].HashEntry.Linkage.Flink = Flink; ; Flink = Enumerator[0].HashEntry.Linkage.Flink )
    {
      v11 = RtlEnumerateEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)Flink,
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      if ( !v11 )
        break;
      p_Signature = (__int64)&v11[-22].Signature;
      AleAcquireEndpointLockEx(&v11[-22].Signature, &v35, (__int64)"WfpAleStreamLayerChanged");
      if ( *(_DWORD *)(p_Signature + 40) == 6
        && (*(_DWORD *)(p_Signature + 48) & 0x10) == 0
        && (*(_DWORD *)(p_Signature + 48) & 0x20) != 0
        && (*(_DWORD *)(p_Signature + 52) & 0x100) == 0
        && *(_WORD *)(p_Signature + 60) == a1
        && WfpAleReferenceEndpoint(p_Signature, 15) )
      {
        v14 = v34;
        v15 = (_QWORD *)(p_Signature + 552);
        if ( *v34 != &v33 )
LABEL_38:
          __fastfail(3u);
        *(_QWORD *)(p_Signature + 560) = v34;
        *v15 = &v33;
        *v14 = v15;
        v34 = (_QWORD **)(p_Signature + 552);
      }
      AleReleaseEndpointLock(p_Signature, &v35);
    }
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = endpointHandleTable;
    ++v5;
  }
  while ( v5 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v1 = v33;
LABEL_10:
    result = &v33;
    if ( v1 == &v33 )
      return result;
    v16 = (_QWORD *)*v1;
    if ( (_QWORD **)v1[1] != &v33 || (_QWORD *)v16[1] != v1 )
      goto LABEL_38;
    v33 = (_QWORD *)*v1;
    v16[1] = &v33;
    v17 = (__int64)(v1 - 69);
    v18 = WfpAleOobAcquireStreamEndpoint((PKSPIN_LOCK)v17);
    v19 = v18;
    if ( v18 )
    {
      v20 = *(_QWORD *)(v18 + 32);
      v39 = 0LL;
      P = 0LL;
      v21 = (_DWORD *)IppInspectAcquireNexthopInterface(v20, &P);
      KfdAleAcquireFlowHandleForFlow(v17, 0LL, &v39);
      v22 = (volatile signed __int64 *)P;
      v23 = WfpAleReauthorizeConnection(
              v17,
              *(_WORD *)(v17 + 60),
              0LL,
              0,
              *(_QWORD *)(v17 + 472),
              *(_WORD *)(v17 + 62),
              6,
              *(_QWORD *)(v17 + 32),
              *(_WORD *)(v17 + 64),
              v32,
              0LL,
              0,
              0,
              (__int64)v21,
              0,
              64,
              0,
              (__int64)P,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v21 )
      {
        v24 = v21[10];
        IppDereferenceInterface(v21);
        v4 = v24 != 0;
      }
      if ( v22 )
        IpNlpDereferenceNextHop(v22);
      if ( v23 < 0 )
      {
        if ( (*(_DWORD *)(v17 + 48) & 0x800) == 0 && v4 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 48), 0x800u);
          AleRequestTcpConnectionAbort(
            *(unsigned __int16 *)(v17 + 60),
            *(_QWORD *)(v17 + 472),
            *(unsigned __int16 *)(v17 + 62),
            *(_QWORD *)(v17 + 32),
            *(_DWORD *)(v17 + 44),
            *(_WORD *)(v17 + 64));
        }
      }
      else
      {
        v25 = *(_DWORD *)(v17 + 48);
        v26 = *(_QWORD *)(v17 + 472);
        v27 = *(unsigned __int16 *)(v17 + 62);
        v31 = &v39;
        v28 = *(unsigned __int16 *)(v17 + 64);
        LOBYTE(v30) = HIBYTE(v25) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v17 + 60),
                                v27,
                                v28,
                                v26,
                                *(_QWORD *)(v17 + 32),
                                (v25 & 0x100000) == 0,
                                v30,
                                &v39) )
        {
          v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19);
          *(_DWORD *)(v19 + 808) |= 0x100u;
          KeReleaseSpinLock((PKSPIN_LOCK)v19, v29);
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v17, &v35, (__int64)"WfpAleStreamLayerChanged");
          _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x100u);
          if ( (*(_DWORD *)(v17 + 48) & 0x1000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x200u);
          _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x400u);
          AleReleaseEndpointLock(v17, &v35);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v17);
      TcpDereferenceTcb(v19);
    }
    WfpAleDereferenceEndpoint(v17, 15);
  }
}
