/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1400B6E40
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpRetransmitTimeout @ 0x1400B74E0 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1400B8410 (TcpKeepAliveTimeout.c)
 *     TcpPacingTimeout @ 0x14012D3E8 (TcpPacingTimeout.c)
 *     TcpSwsTimeout @ 0x14012E1E8 (TcpSwsTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140130B00 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDisconnectTimeout @ 0x140135578 (TcpDisconnectTimeout.c)
 *     TcpPushRequestReceive @ 0x1401408F0 (TcpPushRequestReceive.c)
 *     TcpConnectTimeout @ 0x14014E820 (TcpConnectTimeout.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140154B2C (TcpTcbReassemblyRateTimeout.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  KSPIN_LOCK *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v10; // rbx
  KSPIN_LOCK *v11; // r15
  KSPIN_LOCK *v12; // rcx
  KSPIN_LOCK *v13; // rsi
  char v14; // r12
  int v15; // eax
  _DWORD *v16; // r15
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  PKSPIN_LOCK v22; // rsi
  int v23; // eax
  __int64 v24; // rax
  unsigned int v25; // ecx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-59h]
  __int64 v28; // [rsp+28h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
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
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64), v7) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v8 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *((_BYTE *)TimerTable + 240 * HIDWORD(KeGetPcr()[1].LockArray) + 232) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v8, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
      if ( NextExpiredTimerWheelEntry )
      {
        v6 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 1160);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 1160 + 8)) <= 1 )
          __fastfail(0xEu);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v6 )
      {
        v10 = (__int64)v6;
        v11 = v6;
        v12 = v6;
        v13 = v6;
        v6 = 0LL;
        KeAcquireSpinLockAtDpcLevel(v12);
        *(_DWORD *)(v10 + 120) |= 0x800000u;
        v14 = 0;
        if ( (*(_DWORD *)(v10 + 120) & 4) != 0 )
        {
          v15 = *((_DWORD *)v13 + 300);
          if ( v15 && v15 - *((_DWORD *)v13 + 294) <= 0 )
          {
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
            {
              v30 = 0LL;
              if ( (byte_1402338A2 & 8) != 0 )
              {
                LODWORD(v28) = 0;
                LODWORD(v27) = 5;
                v30 = (unsigned __int64)v10;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v30,
                  v10,
                  v27,
                  v28);
              }
            }
            *((_DWORD *)v13 + 300) = 0;
            TcpPacingTimeout((PKSPIN_LOCK)v10);
          }
          v16 = v11 + 147;
          v17 = *((_DWORD *)v13 + 295);
          if ( v17 && v17 - *v16 <= 0 )
          {
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
            {
              v31 = 0LL;
              if ( (byte_1402338A2 & 8) != 0 )
              {
                LODWORD(v28) = 0;
                LODWORD(v27) = 0;
                v31 = (unsigned __int64)v10;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v31,
                  v10,
                  v27,
                  v28);
              }
            }
            *((_DWORD *)v13 + 295) = 0;
            if ( !(unsigned __int8)TcpRetransmitTimeout((PKSPIN_LOCK)v10) )
              goto LABEL_15;
            v14 = 1;
          }
          v18 = *((_DWORD *)v13 + 299);
          if ( !v18 || v18 - *v16 > 0 )
            goto LABEL_12;
          if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
          {
            v32 = 0LL;
            if ( (byte_1402338A2 & 8) != 0 )
            {
              LODWORD(v28) = 0;
              LODWORD(v27) = 4;
              v32 = (unsigned __int64)v10;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_EXPIRE_TIMER,
                (const GUID *)&v32,
                v10,
                v27,
                v28);
            }
          }
          *(_DWORD *)(v10 + 1196) = 0;
          if ( (unsigned __int8)TcpKeepAliveTimeout((PKSPIN_LOCK)v10) )
          {
LABEL_12:
            v19 = *((_DWORD *)v13 + 297);
            if ( v19 && v19 - *((_DWORD *)v13 + 294) <= 0 )
            {
              if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
              {
                v33 = 0LL;
                if ( (byte_1402338A2 & 8) != 0 )
                {
                  LODWORD(v28) = 0;
                  LODWORD(v27) = 2;
                  v33 = (unsigned __int64)v10;
                  McTemplateK0pqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_TCB_EXPIRE_TIMER,
                    (const GUID *)&v33,
                    v10,
                    v27,
                    v28);
                }
              }
              *(_DWORD *)(v10 + 1188) = 0;
              v25 = (unsigned int)(*(_DWORD *)(v10 + 744) - *(_DWORD *)(v10 + 528)) >> 31;
              *(_BYTE *)(v10 + 180) = 0;
              if ( (_BYTE)v25 )
              {
                *(_DWORD *)(v10 + 120) |= 0x1000u;
                TcpTcbDelay(v10, HIDWORD(KeGetPcr()[1].LockArray));
              }
            }
            v20 = *((_DWORD *)v13 + 296);
            if ( !v20 || v20 - *((_DWORD *)v13 + 294) > 0 )
              goto LABEL_14;
            if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
            {
              v34 = 0LL;
              if ( (byte_1402338A2 & 8) != 0 )
              {
                LODWORD(v28) = 0;
                LODWORD(v27) = 1;
                v34 = (unsigned __int64)v10;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v34,
                  v10,
                  v27,
                  v28);
              }
            }
            *(_DWORD *)(v10 + 1184) = 0;
            if ( *(int *)(v10 + 112) < 4 )
            {
              if ( (unsigned __int8)TcpConnectTimeout((PKSPIN_LOCK)v10) )
                goto LABEL_14;
            }
            else if ( (*(_DWORD *)(v10 + 808) & 0x80u) == 0 || (unsigned __int8)TcpDisconnectTimeout((PKSPIN_LOCK)v10) )
            {
              if ( *(_WORD *)(v10 + 814) )
                TcpSwsTimeout(v10);
              v26 = *(_DWORD *)(v10 + 808);
              if ( (v26 & 0x20) != 0 )
                *(_DWORD *)(v10 + 808) = v26 & 0xFFFFFFDF;
              if ( (*(_DWORD *)(v10 + 124) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v10 + 936) + 34LL) )
                TcpTcbReassemblyRateTimeout(v10);
LABEL_14:
              v21 = *((_DWORD *)v13 + 298);
              if ( v21 && v21 - *((_DWORD *)v13 + 294) <= 0 )
              {
                if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
                {
                  v35 = 0LL;
                  if ( (byte_1402338A2 & 8) != 0 )
                  {
                    LODWORD(v28) = 0;
                    LODWORD(v27) = 3;
                    v35 = (unsigned __int64)v10;
                    McTemplateK0pqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_TCB_EXPIRE_TIMER,
                      (const GUID *)&v35,
                      v10,
                      v27,
                      v28);
                  }
                }
                *(_DWORD *)(v10 + 1192) = 0;
                TcpPushRequestReceive((PKSPIN_LOCK)v10);
              }
            }
          }
        }
LABEL_15:
        *(_DWORD *)(v10 + 120) &= ~0x800000u;
        v22 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v22 + 2) )
          ;
        if ( (*(_DWORD *)(v10 + 120) & 2) != 0 )
        {
          v23 = *(_DWORD *)(v10 + 808);
          if ( (v23 & 8) != 0 && v14 && (v23 & 0x10) == 0 )
          {
            *(_DWORD *)(v10 + 808) = v23 | 0x10;
            TcpCountSynRcvdRetryInPartition(a1);
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v10 + 1160);
        v24 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
        if ( v24 )
        {
          v6 = (KSPIN_LOCK *)(v24 - 1160);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v24 - 1160 + 8)) <= 1 )
            __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
        TcpDereferenceTcb(v10);
      }
    }
  }
}
