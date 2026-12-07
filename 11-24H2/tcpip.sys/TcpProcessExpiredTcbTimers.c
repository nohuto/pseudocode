/*
 * XREFs of TcpProcessExpiredTcbTimers
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpConnectTimeout
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDereferenceTcb
 *     TcpDisconnectTimeout
 *     TcpKeepAliveTimeout
 *     TcpPacingTimeout
 *     TcpPushRequestReceive
 *     TcpRetransmitTimeout
 *     TcpSwsTimeout
 *     TcpTcbDelay
 *     TcpTcbReassemblyRateTimeout
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  KSPIN_LOCK *v6; // r14
  __int64 v7; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v9; // rbx
  KSPIN_LOCK *v10; // r15
  KSPIN_LOCK *v11; // rcx
  KSPIN_LOCK *v12; // rsi
  char v13; // r12
  int v14; // eax
  _DWORD *v15; // r15
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  PKSPIN_LOCK v21; // rsi
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned int v25; // ecx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-59h]
  __int64 v28; // [rsp+28h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int128 v30; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int128 v31; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int128 v32; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int128 v33; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int128 v34; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int128 v35; // [rsp+98h] [rbp+1Fh] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
  {
    ;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v7 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *((_BYTE *)TimerTable + 240 * HIDWORD(KeGetPcr()[1].LockArray) + 232) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v7, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
      if ( NextExpiredTimerWheelEntry )
      {
        v6 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 1160);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 1160 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v6 )
      {
        v9 = (__int64)v6;
        v10 = v6;
        v11 = v6;
        v12 = v6;
        v6 = 0LL;
        KeAcquireSpinLockAtDpcLevel(v11);
        *(_DWORD *)(v9 + 120) |= 0x800000u;
        v13 = 0;
        if ( (*(_DWORD *)(v9 + 120) & 4) != 0 )
        {
          v14 = *((_DWORD *)v12 + 300);
          if ( v14 && v14 - *((_DWORD *)v12 + 294) <= 0 )
          {
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v9 + 804) < 0) )
            {
              v30 = 0LL;
              if ( (unk_1402339C2 & 8) != 0 )
              {
                LODWORD(v28) = 0;
                LODWORD(v27) = 5;
                v30 = (unsigned __int64)v9;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v30,
                  v9,
                  v27,
                  v28);
              }
            }
            *((_DWORD *)v12 + 300) = 0;
            TcpPacingTimeout((PKSPIN_LOCK)v9);
          }
          v15 = v10 + 147;
          v16 = *((_DWORD *)v12 + 295);
          if ( v16 && v16 - *v15 <= 0 )
          {
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v9 + 804) < 0) )
            {
              v31 = 0LL;
              if ( (unk_1402339C2 & 8) != 0 )
              {
                LODWORD(v28) = 0;
                LODWORD(v27) = 0;
                v31 = (unsigned __int64)v9;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v31,
                  v9,
                  v27,
                  v28);
              }
            }
            *((_DWORD *)v12 + 295) = 0;
            if ( !TcpRetransmitTimeout((PKSPIN_LOCK)v9) )
            {
              goto LABEL_15;
            }
            v13 = 1;
          }
          v17 = *((_DWORD *)v12 + 299);
          if ( !v17 || v17 - *v15 > 0 )
          {
            goto LABEL_12;
          }
          if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v9 + 804) < 0) )
          {
            v32 = 0LL;
            if ( (unk_1402339C2 & 8) != 0 )
            {
              LODWORD(v28) = 0;
              LODWORD(v27) = 4;
              v32 = (unsigned __int64)v9;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_EXPIRE_TIMER,
                (const GUID *)&v32,
                v9,
                v27,
                v28);
            }
          }
          *(_DWORD *)(v9 + 1196) = 0;
          if ( TcpKeepAliveTimeout((_DWORD *)v9) )
          {
LABEL_12:
            v18 = *((_DWORD *)v12 + 297);
            if ( v18 && v18 - *((_DWORD *)v12 + 294) <= 0 )
            {
              if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v9 + 804) < 0) )
              {
                v33 = 0LL;
                if ( (unk_1402339C2 & 8) != 0 )
                {
                  LODWORD(v28) = 0;
                  LODWORD(v27) = 2;
                  v33 = (unsigned __int64)v9;
                  McTemplateK0pqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_TCB_EXPIRE_TIMER,
                    (const GUID *)&v33,
                    v9,
                    v27,
                    v28);
                }
              }
              *(_DWORD *)(v9 + 1188) = 0;
              v25 = (unsigned int)(*(_DWORD *)(v9 + 744) - *(_DWORD *)(v9 + 528)) >> 31;
              *(_BYTE *)(v9 + 180) = 0;
              if ( (_BYTE)v25 )
              {
                *(_DWORD *)(v9 + 120) |= 0x1000u;
                TcpTcbDelay(v9, HIDWORD(KeGetPcr()[1].LockArray));
              }
            }
            v19 = *((_DWORD *)v12 + 296);
            if ( !v19 || v19 - *((_DWORD *)v12 + 294) > 0 )
            {
              goto LABEL_14;
            }
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v9 + 804) < 0) )
            {
              v34 = 0LL;
              if ( (unk_1402339C2 & 8) != 0 )
              {
                LODWORD(v28) = 0;
                LODWORD(v27) = 1;
                v34 = (unsigned __int64)v9;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v34,
                  v9,
                  v27,
                  v28);
              }
            }
            *(_DWORD *)(v9 + 1184) = 0;
            if ( *(int *)(v9 + 112) < 4 )
            {
              if ( TcpConnectTimeout((_DWORD *)v9) )
              {
                goto LABEL_14;
              }
            }
            else if ( (*(_DWORD *)(v9 + 808) & 0x80u) == 0 || TcpDisconnectTimeout((_WORD *)v9) )
            {
              if ( *(_WORD *)(v9 + 814) )
              {
                TcpSwsTimeout(v9);
              }
              v26 = *(_DWORD *)(v9 + 808);
              if ( (v26 & 0x20) != 0 )
              {
                *(_DWORD *)(v9 + 808) = v26 & 0xFFFFFFDF;
              }
              if ( (*(_DWORD *)(v9 + 124) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v9 + 936) + 34LL) )
              {
                TcpTcbReassemblyRateTimeout(v9);
              }
LABEL_14:
              v20 = *((_DWORD *)v12 + 298);
              if ( v20 && v20 - *((_DWORD *)v12 + 294) <= 0 )
              {
                if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v9 + 804) < 0) )
                {
                  v35 = 0LL;
                  if ( (unk_1402339C2 & 8) != 0 )
                  {
                    LODWORD(v28) = 0;
                    LODWORD(v27) = 3;
                    v35 = (unsigned __int64)v9;
                    McTemplateK0pqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_TCB_EXPIRE_TIMER,
                      (const GUID *)&v35,
                      v9,
                      v27,
                      v28);
                  }
                }
                *(_DWORD *)(v9 + 1192) = 0;
                TcpPushRequestReceive((LARGE_INTEGER *)v9);
              }
            }
          }
        }
LABEL_15:
        *(_DWORD *)(v9 + 120) &= ~0x800000u;
        v21 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v21 + 2) )
        {
          ;
        }
        if ( (*(_DWORD *)(v9 + 120) & 2) != 0 )
        {
          v22 = *(_DWORD *)(v9 + 808);
          if ( (v22 & 8) != 0 && v13 && (v22 & 0x10) == 0 )
          {
            *(_DWORD *)(v9 + 808) = v22 | 0x10;
            TcpCountSynRcvdRetryInPartition(a1);
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v9 + 1160);
        v23 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
        if ( v23 )
        {
          v6 = (KSPIN_LOCK *)(v23 - 1160);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v23 - 1160 + 8)) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        TcpDereferenceTcb(v9, v24);
      }
    }
  }
}
