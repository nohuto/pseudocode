/*
 * XREFs of QimInspectBindEndpoint
 * Callers:
 *     TcpInspectBindEndpoint
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpPolicyUDPPartialMatchByType
 *     InitializeEndpointContextFromParentContext
 *     QimAttachEQoSProfileToQimContext
 *     QimClearEQoSProfileFromQimContext
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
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
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int128 v29; // [rsp+28h] [rbp-59h] BYREF
  __int128 v30; // [rsp+38h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-39h] BYREF
  __int64 v32; // [rsp+68h] [rbp-19h] BYREF
  __int64 v33; // [rsp+70h] [rbp-11h]
  int v34; // [rsp+78h] [rbp-9h]
  __int16 v35; // [rsp+7Ch] [rbp-5h]
  __int16 v36; // [rsp+7Eh] [rbp-3h]
  int v37; // [rsp+80h] [rbp-1h]
  int v38; // [rsp+84h] [rbp+3h]
  __int128 v39; // [rsp+88h] [rbp+7h]
  __int64 v40; // [rsp+98h] [rbp+17h]
  __int64 v41; // [rsp+A0h] [rbp+1Fh]
  __int64 v42; // [rsp+A8h] [rbp+27h]
  KIRQL v43; // [rsp+E8h] [rbp+67h] BYREF

  result = 0LL;
  v4 = a1 + 632;
  v39 = 0LL;
  v7 = *(_DWORD *)(a1 + 648);
  v32 = 0LL;
  v35 = 0;
  v9 = 0LL;
  v37 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 0LL;
  v30 = 0LL;
  if ( (v7 & 2) != 0 )
  {
    if ( (v7 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v4 + 16), 0xFFFFFF7F);
      if ( (*(_DWORD *)(v4 + 16) & 8) != 0 )
      {
        RtlAcquireWriteLock(v4, &LockHandle);
        v24 = *(_QWORD *)(v4 + 24);
        v25 = *(_QWORD *)(v24 + 8);
        v26 = *(_QWORD *)(v24 + 16);
        QimClearEQoSProfileFromQimContext(v4);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v25, v27);
        EQoSDereferenceQoSFlow(v26, v28);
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
    {
      _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x40u);
    }
    result = (unsigned int)EQoSPolicyEpoch;
    if ( *(_DWORD *)(v4 + 20) == EQoSPolicyEpoch )
    {
      _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x10u);
LABEL_8:
      _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x80u);
      return result;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    {
      InitializeEndpointContextFromParentContext(a1);
    }
    v11 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) + 8LL);
    v12 = *(_QWORD *)(a1 + 480) + 8LL;
    if ( (*(_DWORD *)(v10 + 16) & 0x40000000) != 0 )
    {
      v9 = v10 + 32;
    }
    v33 = 0LL;
    LOWORD(v32) = 71;
    v34 = 0;
    v42 = v9;
    if ( a2 )
    {
      v35 = a2;
      LOWORD(v32) = 199;
    }
    v36 = a3;
    v38 = 17;
    v40 = v12;
    v41 = v11;
    v43 = 0;
    if ( !v12 || !v11 )
    {
      LOBYTE(v15) = v29;
      DWORD2(v30) = EQoSPolicyEpoch;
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
        {
          ;
        }
        v20 = v30;
        v21 = *((_QWORD *)&v29 + 1);
        if ( QimAttachEQoSProfileToQimContext(v4, *((__int64 *)&v29 + 1), v30) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v16 = 8;
          goto LABEL_24;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v21, v22);
        EQoSDereferenceQoSFlow(v20, v23);
      }
      v16 = 16;
LABEL_24:
      _InterlockedOr((volatile signed __int32 *)(v4 + 16), v16);
      result = DWORD2(v30);
      *(_DWORD *)(v4 + 20) = DWORD2(v30);
      goto LABEL_8;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v43);
    EQoSpPolicyUDPPartialMatchByType((__int64)&v32, 1, (__int64)&v29);
    if ( (v29 & 3) == 0 )
    {
      EQoSpPolicyUDPPartialMatchByType((__int64)&v32, 0, (__int64)&v29);
    }
    v14 = EQoSPolicyEpoch;
    DWORD2(v30) = EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_14022FFB8);
    v15 = v29;
    if ( (v29 & 1) == 0 )
    {
LABEL_21:
      KeLowerIrql(v43);
      goto LABEL_22;
    }
    v17 = *((_QWORD *)&v29 + 1);
    v18 = EQoSGetQoSProfileFlowHandle(*((__int64 *)&v29 + 1), v33, v13, 0);
    *(_QWORD *)&v30 = v18;
    if ( v18 )
    {
      if ( v18 != -1 )
      {
        goto LABEL_21;
      }
      DWORD2(v30) = v14 - 1;
    }
    *(_QWORD *)&v30 = 0LL;
    EQoSDereferenceQoSProfile(v17, v19);
    v15 &= 0xFFFFFFFC;
    *((_QWORD *)&v29 + 1) = 0LL;
    LODWORD(v29) = v15;
    goto LABEL_21;
  }
  return result;
}
