/*
 * XREFs of QimInspectBindEndpoint @ 0x14004CE60
 * Callers:
 *     TcpInspectBindEndpoint @ 0x1400813E0 (TcpInspectBindEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B7EC (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x14004C524 (EQoSpPolicyUDPPartialMatchByType.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSFlow @ 0x14004F6E4 (EQoSDereferenceQoSFlow.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1400A7024 (QimClearEQoSProfileFromQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1400A7070 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1400A7098 (QimAttachEQoSProfileToQimContext.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  __int64 result; // rax
  __int64 v4; // rbx
  int v7; // ecx
  __int64 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // esi
  int v15; // edi
  unsigned int v16; // ecx
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int128 v24; // [rsp+28h] [rbp-59h] BYREF
  __int128 v25; // [rsp+38h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-39h] BYREF
  __int64 v27; // [rsp+68h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-11h]
  int v29; // [rsp+78h] [rbp-9h]
  __int16 v30; // [rsp+7Ch] [rbp-5h]
  __int16 v31; // [rsp+7Eh] [rbp-3h]
  int v32; // [rsp+80h] [rbp-1h]
  int v33; // [rsp+84h] [rbp+3h]
  __int128 v34; // [rsp+88h] [rbp+7h]
  __int64 v35; // [rsp+98h] [rbp+17h]
  __int64 v36; // [rsp+A0h] [rbp+1Fh]
  __int64 v37; // [rsp+A8h] [rbp+27h]

  result = 0LL;
  v4 = a1 + 632;
  v34 = 0LL;
  v7 = *(_DWORD *)(a1 + 648);
  v27 = 0LL;
  v30 = 0;
  v9 = 0LL;
  v32 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v24 = 0LL;
  v25 = 0LL;
  if ( (v7 & 2) != 0 )
  {
    if ( (v7 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v4 + 16), 0xFFFFFF7F);
      if ( (*(_DWORD *)(v4 + 16) & 8) != 0 )
      {
        RtlAcquireWriteLock(v4, &LockHandle);
        v21 = *(_QWORD *)(v4 + 24);
        v22 = *(_QWORD *)(v21 + 8);
        v23 = *(_QWORD *)(v21 + 16);
        QimClearEQoSProfileFromQimContext(v4);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v22);
        EQoSDereferenceQoSFlow(v23);
        _InterlockedAnd((volatile signed __int32 *)(v4 + 16), 0xFFFFFFF7);
      }
      _InterlockedAnd((volatile signed __int32 *)(v4 + 16), 0xFFFFFFDF);
      _InterlockedAnd((volatile signed __int32 *)(v4 + 16), 0xFFFFFFEF);
      _InterlockedAnd((volatile signed __int32 *)(v4 + 16), 0xFFFFFFBF);
      *(_DWORD *)(v4 + 20) = 0;
      v10 = a1 + 632;
    }
    else
    {
      v10 = v4;
    }
    if ( !a2 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x40u);
    result = (unsigned int)EQoSPolicyEpoch;
    if ( *(_DWORD *)(v4 + 20) == EQoSPolicyEpoch )
    {
      _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x10u);
LABEL_8:
      _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x80u);
      return result;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(a1);
    v11 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) + 8LL);
    v12 = *(_QWORD *)(a1 + 480) + 8LL;
    if ( (*(_DWORD *)(v10 + 16) & 0x40000000) != 0 )
      v9 = v10 + 32;
    v28 = 0LL;
    LOWORD(v27) = 71;
    v29 = 0;
    v37 = v9;
    if ( a2 )
    {
      v30 = a2;
      LOWORD(v27) = 199;
    }
    v31 = a3;
    v33 = 17;
    v35 = v12;
    v36 = v11;
    if ( !v12 || !v11 )
    {
      LOBYTE(v15) = v24;
      DWORD2(v25) = EQoSPolicyEpoch;
LABEL_22:
      if ( (v15 & 3) != 0 )
      {
        if ( (v15 & 2) != 0 )
        {
          v16 = 32;
          goto LABEL_24;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
        while ( *(_DWORD *)(v4 + 8) )
          ;
        v19 = v25;
        v20 = *((_QWORD *)&v24 + 1);
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(v4, *((_QWORD *)&v24 + 1), v25) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v16 = 8;
          goto LABEL_24;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v20);
        EQoSDereferenceQoSFlow(v19);
      }
      v16 = 16;
LABEL_24:
      _InterlockedOr((volatile signed __int32 *)(v4 + 16), v16);
      result = DWORD2(v25);
      *(_DWORD *)(v4 + 20) = DWORD2(v25);
      goto LABEL_8;
    }
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    EQoSpPolicyUDPPartialMatchByType((__int64)&v27, 1, (__int64)&v24);
    if ( (v24 & 3) == 0 )
      EQoSpPolicyUDPPartialMatchByType((__int64)&v27, 0, (__int64)&v24);
    v14 = EQoSPolicyEpoch;
    DWORD2(v25) = EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_1402300B8);
    v15 = v24;
    if ( (v24 & 1) == 0 )
    {
LABEL_21:
      KeLowerIrql(0);
      goto LABEL_22;
    }
    v17 = *((_QWORD *)&v24 + 1);
    v18 = EQoSGetQoSProfileFlowHandle(*((__int64 *)&v24 + 1), v28, v13, 0);
    *(_QWORD *)&v25 = v18;
    if ( v18 )
    {
      if ( v18 != -1 )
        goto LABEL_21;
      DWORD2(v25) = v14 - 1;
    }
    *(_QWORD *)&v25 = 0LL;
    EQoSDereferenceQoSProfile(v17);
    v15 &= 0xFFFFFFFC;
    *((_QWORD *)&v24 + 1) = 0LL;
    LODWORD(v24) = v15;
    goto LABEL_21;
  }
  return result;
}
