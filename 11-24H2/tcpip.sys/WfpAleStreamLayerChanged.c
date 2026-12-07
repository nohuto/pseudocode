/*
 * XREFs of WfpAleStreamLayerChanged
 * Callers:
 *     WfpAlepOnLayerChange
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     AleRequestTcpConnectionAbort
 *     IpNlpDereferenceNextHop
 *     IppDereferenceInterface
 *     IppInspectAcquireNexthopInterface
 *     TcpDereferenceTcb
 *     WfpAleDereferenceEndpoint
 *     WfpAleOobAcquireStreamEndpoint
 *     WfpAleReauthorizeConnection
 *     WfpAleReferenceEndpoint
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
  __int64 v29; // rax
  KIRQL v30; // al
  __int64 v31; // rdx
  __int64 v32; // [rsp+28h] [rbp-108h]
  __int64 v33; // [rsp+30h] [rbp-100h]
  __int64 *v34; // [rsp+38h] [rbp-F8h]
  int v35; // [rsp+48h] [rbp-E8h]
  _QWORD *v36; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v37; // [rsp+B8h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE v38; // [rsp+C0h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+F0h] [rbp-40h] BYREF
  PVOID P; // [rsp+168h] [rbp+38h] BYREF
  __int64 v42; // [rsp+170h] [rbp+40h] BYREF

  v1 = &v36;
  v36 = &v36;
  v3 = endpointHandleTable;
  v4 = 1;
  v37 = &v36;
  v5 = 0;
  memset(Enumerator, 0, 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v38, 0, sizeof(v38));
  if ( !*(_DWORD *)endpointHandleTable )
  {
    goto LABEL_10;
  }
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
        {
          ;
        }
        ++v8;
        v9 += 16;
      }
      while ( v8 <= *(_DWORD *)(v7 + 72) );
    }
    Flink = (_LIST_ENTRY *)(v6 + endpointHandleTable + 384);
    RtlInitEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(&Enumerator[0].CurEntry + 1));
    for ( Enumerator[0].HashEntry.Linkage.Flink = Flink; ; Flink = Enumerator[0].HashEntry.Linkage.Flink )
    {
      v11 = RtlEnumerateEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)Flink,
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(&Enumerator[0].CurEntry + 1));
      if ( !v11 )
      {
        break;
      }
      p_Signature = (__int64)&v11[-22].Signature;
      AleAcquireEndpointLockEx(&v11[-22].Signature, &v38, (__int64)"WfpAleStreamLayerChanged");
      if ( *(_DWORD *)(p_Signature + 40) == 6
        && (*(_DWORD *)(p_Signature + 48) & 0x10) == 0
        && (*(_DWORD *)(p_Signature + 48) & 0x20) != 0
        && (*(_DWORD *)(p_Signature + 52) & 0x100) == 0
        && *(_WORD *)(p_Signature + 60) == a1
        && WfpAleReferenceEndpoint(p_Signature, 15) )
      {
        v14 = v37;
        v15 = (_QWORD *)(p_Signature + 552);
        if ( *v37 != &v36 )
        {
LABEL_38:
          __fastfail(3u);
        }
        *(_QWORD *)(p_Signature + 560) = v37;
        *v15 = &v36;
        *v14 = v15;
        v37 = (_QWORD **)(p_Signature + 552);
      }
      AleReleaseEndpointLock(p_Signature, &v38);
    }
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(&Enumerator[0].CurEntry + 1));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = endpointHandleTable;
    ++v5;
  }
  while ( v5 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v1 = v36;
LABEL_10:
    result = &v36;
    if ( v1 == &v36 )
    {
      return result;
    }
    v16 = (_QWORD *)*v1;
    if ( (_QWORD **)v1[1] != &v36 || (_QWORD *)v16[1] != v1 )
    {
      goto LABEL_38;
    }
    v36 = (_QWORD *)*v1;
    v16[1] = &v36;
    v17 = (__int64)(v1 - 69);
    v18 = WfpAleOobAcquireStreamEndpoint((PKSPIN_LOCK)v17);
    v19 = v18;
    if ( v18 )
    {
      v20 = *(_QWORD *)(v18 + 32);
      v42 = 0LL;
      P = 0LL;
      v21 = (_DWORD *)IppInspectAcquireNexthopInterface(v20, (__int64 *)&P);
      KfdAleAcquireFlowHandleForFlow(v17, 0LL, (__int64)&v42);
      v22 = (volatile signed __int64 *)P;
      v23 = WfpAleReauthorizeConnection(
              v17,
              *(_WORD *)(v17 + 60),
              0LL,
              0,
              *(_QWORD *)(v17 + 472),
              *(_WORD *)(v17 + 62),
              6,
              *(unsigned int **)(v17 + 32),
              *(_WORD *)(v17 + 64),
              v35,
              0LL,
              0,
              0,
              (__int64)v21,
              0,
              0x40u,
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
      {
        IpNlpDereferenceNextHop(v22);
      }
      if ( v23 < 0 )
      {
        if ( (*(_DWORD *)(v17 + 48) & 0x800) == 0 && v4 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 48), 0x800u);
          AleRequestTcpConnectionAbort(
            *(_WORD *)(v17 + 60),
            *(_QWORD *)(v17 + 472),
            *(_WORD *)(v17 + 62),
            *(_DWORD **)(v17 + 32),
            *(_DWORD *)(v17 + 44),
            *(_WORD *)(v17 + 64));
        }
      }
      else
      {
        v25 = *(_DWORD *)(v17 + 48);
        v26 = *(_QWORD *)(v17 + 472);
        v27 = *(unsigned __int16 *)(v17 + 62);
        v34 = &v42;
        v28 = *(unsigned __int16 *)(v17 + 64);
        LOBYTE(v33) = HIBYTE(v25) & 1;
        v29 = *(_QWORD *)(v17 + 32);
        LODWORD(v32) = (v25 & 0x100000) == 0;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v17 + 60),
                                v27,
                                v28,
                                v26,
                                v29,
                                v32,
                                v33,
                                (__int64)&v42) )
        {
          v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19);
          *(_DWORD *)(v19 + 808) |= 0x100u;
          KeReleaseSpinLock((PKSPIN_LOCK)v19, v30);
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v17, &v38, (__int64)"WfpAleStreamLayerChanged");
          _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x100u);
          if ( (*(_DWORD *)(v17 + 48) & 0x1000000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x200u);
          }
          _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x400u);
          AleReleaseEndpointLock(v17, &v38);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v17);
      TcpDereferenceTcb(v19, v31);
    }
    WfpAleDereferenceEndpoint(v17, 15);
  }
}
