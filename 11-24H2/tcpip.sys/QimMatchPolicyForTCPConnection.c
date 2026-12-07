/*
 * XREFs of QimMatchPolicyForTCPConnection
 * Callers:
 *     TcpContinueCreateAndConnect
 *     TcpInspectListenerReceive
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     InitializeEndpointContextFromParentContext
 *     QimAttachEQoSProfileToQimContext
 *     RtlAcquireReadLock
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
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int128 v20; // [rsp+20h] [rbp-71h] BYREF
  __int128 v21; // [rsp+30h] [rbp-61h]
  __int16 v22; // [rsp+40h] [rbp-51h] BYREF
  int v23; // [rsp+42h] [rbp-4Fh]
  __int16 v24; // [rsp+46h] [rbp-4Bh]
  __int64 v25; // [rsp+48h] [rbp-49h]
  int v26; // [rsp+50h] [rbp-41h]
  __int16 v27; // [rsp+54h] [rbp-3Dh]
  __int16 v28; // [rsp+56h] [rbp-3Bh]
  __int16 v29; // [rsp+58h] [rbp-39h]
  __int16 v30; // [rsp+5Ah] [rbp-37h]
  int v31; // [rsp+5Ch] [rbp-35h]
  __int64 v32; // [rsp+60h] [rbp-31h]
  __int64 v33; // [rsp+68h] [rbp-29h]
  __int64 v34; // [rsp+70h] [rbp-21h]
  __int64 v35; // [rsp+78h] [rbp-19h]
  __int64 v36; // [rsp+80h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-1h] BYREF

  a7 = 0;
  v23 = 0;
  v7 = (KSPIN_LOCK *)(a1 + 632);
  v12 = 0LL;
  v24 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = 0;
  v20 = 0LL;
  v21 = 0LL;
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
      {
        InitializeEndpointContextFromParentContext(a1);
      }
      v13 = *(_QWORD *)(a1 + 480) + 8LL;
      v14 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) + 8LL);
      if ( (*(_DWORD *)(a1 + 648) & 0x40000000) != 0 )
      {
        v12 = a1 + 664;
      }
      if ( a2 )
      {
        v15 = *(_QWORD *)(a2 + 8);
        v25 = *(_QWORD *)(v15 + 16);
        v26 = *(_DWORD *)(v15 + 56);
      }
      else
      {
        v25 = 0LL;
        v26 = 0;
      }
      v34 = v13;
      v22 = 127;
      v28 = a5;
      v29 = a6;
      v36 = v12;
      v27 = a4;
      v32 = a2;
      v33 = a3;
      v31 = 6;
      v35 = v14;
      EQoSPolicyFindExactMatch((__int64)&v22, (__int64)&v20);
      if ( !*((_QWORD *)&v20 + 1) )
      {
        *(_DWORD *)(a1 + 652) = DWORD2(v21);
LABEL_11:
        KeLowerIrql(a7);
        return;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v7, &LockHandle);
      while ( *(_DWORD *)(a1 + 640) )
      {
        ;
      }
      v16 = *((_QWORD *)&v20 + 1);
      *(_DWORD *)(a1 + 652) = DWORD2(v21);
      v17 = v21;
      if ( QimAttachEQoSProfileToQimContext((__int64)v7, v16, v21) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_11;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeLowerIrql(a7);
      EQoSDereferenceQoSProfile(v16, v18);
      EQoSDereferenceQoSFlow(v17, v19);
    }
  }
}
