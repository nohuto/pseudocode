/*
 * XREFs of TcpFlushDelay
 * Callers:
 *     TcpControlReceive
 *     TcpDeliverInput
 *     TcpInjectFin
 *     TcpInjectReceive
 *     TcpPeriodicTimeoutHandler
 *     TcpReceive
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RngGetBufferRngPool
 *     RtlAcquireWriteLockAtDpcLevel
 *     TcpCheckSynRcvdLimit
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDereferenceTcb
 *     TcpGetPartitionFromKey
 *     TcpNotifyTcbDelay
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 */

__int64 __fastcall TcpFlushDelay(unsigned int a1, __int64 a2)
{
  _QWORD *v2; // r8
  int v3; // r14d
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rbp
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rdx
  int v13; // ecx
  bool v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  char *v19; // r13
  unsigned __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  int v25; // r12d
  char *PartitionFromKey; // rax
  __int64 v27; // rdx
  __int64 v28; // rbx
  _QWORD *v29; // rsi
  __int64 v30; // r8
  bool v31; // zf
  __int64 v32; // [rsp+20h] [rbp-78h]
  __int64 v33; // [rsp+28h] [rbp-70h]
  _QWORD *v34; // [rsp+38h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF

  v2 = qword_14022D718;
  v3 = a2;
  result = (unsigned __int64)a1 << 6;
  v5 = a1;
  v6 = a1;
  if ( *((_BYTE *)qword_14022D718 + result + 56) )
  {
    return result;
  }
  v7 = *(_QWORD **)((char *)qword_14022D718 + result + 8);
  *(_QWORD *)((char *)qword_14022D718 + result + 8) = 0LL;
  *(_QWORD *)((char *)v2 + result + 16) = 0LL;
  if ( !v7 )
  {
    goto LABEL_15;
  }
  do
  {
    v8 = (_QWORD *)*v7;
    v9 = (__int64)(v7 - 88);
    v34 = (_QWORD *)*v7;
    KeAcquireSpinLockAtDpcLevel(v7 - 88);
    v10 = *(_DWORD *)(v9 + 124);
    v11 = *(_DWORD *)(v9 + 120) & 0xFFBFFFFF;
    *(_DWORD *)(v9 + 120) = v11;
    if ( (v10 & 2) == 0 )
    {
      if ( (v11 & 0x10000) != 0 )
      {
        v21 = *(_QWORD *)(v9 + 32);
        v22 = *(_QWORD *)(v9 + 920);
        if ( v21 )
        {
          if ( v22 )
          {
            v23 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v21 + 32) == (_DWORD)v23 && *(_DWORD *)(v22 + 32) == (_DWORD)v23 )
            {
              *(_DWORD *)(v9 + 120) &= ~0x10000u;
            }
          }
        }
      }
      v12 = *(unsigned __int16 *)(v9 + 804);
      if ( (v12 & 0x4000) != 0 )
      {
        v25 = *(_DWORD *)(v9 + 444);
        PartitionFromKey = TcpGetPartitionFromKey(*(_QWORD *)(v9 + 64));
        RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v27, (char *)(v9 + 444));
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v9 + 804) < 0) )
        {
          LockHandle.LockQueue = 0LL;
          if ( unk_1402339C2 < 0 )
          {
            LODWORD(v33) = *(_DWORD *)(v9 + 444);
            LODWORD(v32) = v25;
            LockHandle.LockQueue.Lock = 0LL;
            LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)v9;
            McTemplateK0pqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLOW_LABEL_REFRESH,
              (const GUID *)&LockHandle,
              v9,
              v32,
              v33);
          }
        }
        v12 = 49151LL;
        LOWORD(v12) = *(_WORD *)(v9 + 804) & 0xBFFF;
        *(_WORD *)(v9 + 804) = v12;
      }
      v13 = *(_DWORD *)(v9 + 120);
      v14 = (v13 & 0x38000) != 0 || (v13 & 0x2000000) != 0 && (*(_DWORD *)(v9 + 808) & 0x10000) != 0;
      if ( (v13 & 0x2000) != 0 )
      {
        if ( (v12 & 0x400) != 0 )
        {
          LOBYTE(v12) = 16;
          TcpTcbHeaderSend((_WORD *)v9, v12, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
          *(_WORD *)(v9 + 804) &= ~0x400u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v19 = (char *)TimerTable + 240 * v6;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v19 + 3) )
          {
            *((_QWORD *)v19 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * v6);
            *((_QWORD *)v19 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
          v20 = *((_QWORD *)v19 + 2);
          v8 = v34;
        }
        else
        {
          v20 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        TcpTcbSend((PKSPIN_LOCK)v9, 2u, v5, v20 / 0x3E8);
      }
      else if ( (v13 & 0x1000) != 0 )
      {
        LOBYTE(v12) = 16;
        TcpTcbHeaderSend((_WORD *)v9, v12, 2u);
      }
      else
      {
        if ( (v13 & 0x4000) == 0 )
        {
          goto LABEL_34;
        }
        TcpTcbKeepAliveSend((KSPIN_LOCK *)v9, 0LL);
      }
      if ( !v14 )
      {
        goto LABEL_13;
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
      if ( (*(_DWORD *)(v9 + 124) & 2) == 0 )
      {
LABEL_34:
        TcpNotifyTcbDelay((_DWORD *)v9);
        goto LABEL_13;
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
LABEL_13:
    TcpDereferenceTcb(v9, v15);
    v7 = v8;
  }
  while ( v8 );
  v2 = qword_14022D718;
LABEL_15:
  v16 = v5 << 6;
  v17 = (_QWORD *)v2[8 * v5 + 3];
  *(_QWORD *)((char *)v2 + v16 + 24) = 0LL;
  *(_QWORD *)((char *)v2 + v16 + 32) = 0LL;
  if ( v17 )
  {
    do
    {
      v28 = (__int64)(v17 - 9);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v29 = (_QWORD *)*v17;
      RtlAcquireWriteLockAtDpcLevel(*(v17 - 9), &LockHandle);
      v31 = *(_BYTE *)(v28 + 165) == 0;
      *(_BYTE *)(v28 + 164) = 0;
      if ( !v31 )
      {
        TcpCheckSynRcvdLimit(v28, v3, v30);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v17 = v29;
    }
    while ( v29 );
    v2 = qword_14022D718;
  }
  result = v5 << 6;
  v18 = v2[8 * v5 + 5];
  if ( v18 )
  {
    LOBYTE(a2) = 1;
    *(_QWORD *)((char *)v2 + result + 40) = 0LL;
    *(_QWORD *)((char *)v2 + result + 48) = 0LL;
    return NetioDereferenceNetBufferListChain(v18, a2);
  }
  return result;
}
