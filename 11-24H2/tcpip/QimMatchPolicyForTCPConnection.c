/*
 * XREFs of QimMatchPolicyForTCPConnection @ 0x1400871F0
 * Callers:
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSFlow @ 0x14004F6E4 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1400A7070 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1400A7098 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSPolicyFindExactMatch @ 0x1400A7110 (EQoSPolicyFindExactMatch.c)
 */

void __fastcall QimMatchPolicyForTCPConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        KIRQL a7)
{
  KSPIN_LOCK *v7; // r12
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int128 v18; // [rsp+20h] [rbp-71h] BYREF
  __int128 v19; // [rsp+30h] [rbp-61h]
  __int16 v20; // [rsp+40h] [rbp-51h] BYREF
  int v21; // [rsp+42h] [rbp-4Fh]
  __int16 v22; // [rsp+46h] [rbp-4Bh]
  __int64 v23; // [rsp+48h] [rbp-49h]
  int v24; // [rsp+50h] [rbp-41h]
  __int16 v25; // [rsp+54h] [rbp-3Dh]
  __int16 v26; // [rsp+56h] [rbp-3Bh]
  __int16 v27; // [rsp+58h] [rbp-39h]
  __int16 v28; // [rsp+5Ah] [rbp-37h]
  int v29; // [rsp+5Ch] [rbp-35h]
  __int64 v30; // [rsp+60h] [rbp-31h]
  __int64 v31; // [rsp+68h] [rbp-29h]
  __int64 v32; // [rsp+70h] [rbp-21h]
  __int64 v33; // [rsp+78h] [rbp-19h]
  __int64 v34; // [rsp+80h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-1h] BYREF

  a7 = 0;
  v21 = 0;
  v7 = (KSPIN_LOCK *)(a1 + 632);
  v12 = 0LL;
  v22 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v28 = 0;
  v18 = 0LL;
  v19 = 0LL;
  if ( *(_DWORD *)(a1 + 652) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &a7);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1402300B8);
      KeLowerIrql(a7);
      *(_DWORD *)(a1 + 652) = EQoSPolicyEpoch;
    }
    else
    {
      _InterlockedDecrement(&dword_1402300B8);
      if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
        InitializeEndpointContextFromParentContext(a1);
      v13 = *(_QWORD *)(a1 + 480) + 8LL;
      v14 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) + 8LL);
      if ( (*(_DWORD *)(a1 + 648) & 0x40000000) != 0 )
        v12 = a1 + 664;
      if ( a2 )
      {
        v15 = *(_QWORD *)(a2 + 8);
        v23 = *(_QWORD *)(v15 + 16);
        v24 = *(_DWORD *)(v15 + 56);
      }
      else
      {
        v23 = 0LL;
        v24 = 0;
      }
      v32 = v13;
      v20 = 127;
      v26 = a5;
      v27 = a6;
      v34 = v12;
      v25 = a4;
      v30 = a2;
      v31 = a3;
      v29 = 6;
      v33 = v14;
      EQoSPolicyFindExactMatch(&v20, &v18);
      if ( !*((_QWORD *)&v18 + 1) )
      {
        *(_DWORD *)(a1 + 652) = DWORD2(v19);
LABEL_11:
        KeLowerIrql(a7);
        return;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7, &LockHandle);
      while ( *(_DWORD *)(a1 + 640) )
        ;
      v16 = *((_QWORD *)&v18 + 1);
      *(_DWORD *)(a1 + 652) = DWORD2(v19);
      v17 = v19;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(v7, v16, v19) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_11;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeLowerIrql(a7);
      EQoSDereferenceQoSProfile(v16);
      EQoSDereferenceQoSFlow(v17);
    }
  }
}
