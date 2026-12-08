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
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  char *v18; // r13
  unsigned __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  int v24; // r12d
  char *PartitionFromKey; // rax
  __int64 v26; // rdx
  __int64 v27; // rbx
  _QWORD *v28; // rsi
  __int64 v29; // r8
  bool v30; // zf
  __int64 v31; // [rsp+20h] [rbp-78h]
  __int64 v32; // [rsp+28h] [rbp-70h]
  _QWORD *v33; // [rsp+38h] [rbp-60h]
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
    v33 = (_QWORD *)*v7;
    KeAcquireSpinLockAtDpcLevel(v7 - 88);
    v10 = *(_DWORD *)(v9 + 124);
    v11 = *(_DWORD *)(v9 + 120) & 0xFFBFFFFF;
    *(_DWORD *)(v9 + 120) = v11;
    if ( (v10 & 2) == 0 )
    {
      if ( (v11 & 0x10000) != 0 )
      {
        v20 = *(_QWORD *)(v9 + 32);
        v21 = *(_QWORD *)(v9 + 920);
        if ( v20 )
        {
          if ( v21 )
          {
            v22 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v20 + 32) == (_DWORD)v22 && *(_DWORD *)(v21 + 32) == (_DWORD)v22 )
            {
              *(_DWORD *)(v9 + 120) &= ~0x10000u;
            }
          }
        }
      }
      v12 = *(unsigned __int16 *)(v9 + 804);
      if ( (v12 & 0x4000) != 0 )
      {
        v24 = *(_DWORD *)(v9 + 444);
        PartitionFromKey = TcpGetPartitionFromKey(*(_QWORD *)(v9 + 64));
        RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v26, (char *)(v9 + 444));
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v9 + 804) < 0) )
        {
          LockHandle.LockQueue = 0LL;
          if ( unk_1402339C2 < 0 )
          {
            LODWORD(v32) = *(_DWORD *)(v9 + 444);
            LODWORD(v31) = v24;
            LockHandle.LockQueue.Lock = 0LL;
            LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)v9;
            McTemplateK0pqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLOW_LABEL_REFRESH,
              (const GUID *)&LockHandle,
              v9,
              v31,
              v32);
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
          v18 = (char *)TimerTable + 240 * v6;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v18 + 3) )
          {
            *((_QWORD *)v18 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * v6);
            *((_QWORD *)v18 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
          v19 = *((_QWORD *)v18 + 2);
          v8 = v33;
        }
        else
        {
          v19 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        TcpTcbSend((PKSPIN_LOCK)v9, 2u, v5, v19 / 0x3E8);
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
    TcpDereferenceTcb(v9);
    v7 = v8;
  }
  while ( v8 );
  v2 = qword_14022D718;
LABEL_15:
  v15 = v5 << 6;
  v16 = (_QWORD *)v2[8 * v5 + 3];
  *(_QWORD *)((char *)v2 + v15 + 24) = 0LL;
  *(_QWORD *)((char *)v2 + v15 + 32) = 0LL;
  if ( v16 )
  {
    do
    {
      v27 = (__int64)(v16 - 9);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v28 = (_QWORD *)*v16;
      RtlAcquireWriteLockAtDpcLevel(*(v16 - 9), &LockHandle);
      v30 = *(_BYTE *)(v27 + 165) == 0;
      *(_BYTE *)(v27 + 164) = 0;
      if ( !v30 )
      {
        TcpCheckSynRcvdLimit(v27, v3, v29);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v16 = v28;
    }
    while ( v28 );
    v2 = qword_14022D718;
  }
  result = v5 << 6;
  v17 = v2[8 * v5 + 5];
  if ( v17 )
  {
    LOBYTE(a2) = 1;
    *(_QWORD *)((char *)v2 + result + 40) = 0LL;
    *(_QWORD *)((char *)v2 + result + 48) = 0LL;
    return NetioDereferenceNetBufferListChain(v17, a2);
  }
  return result;
}
