/*
 * XREFs of EtwpLogContextSwapEvent
 * Callers:
 *     EtwTraceContextSwap
 *     KiSwapThread
 * Callees:
 *     EtwEventEnabled
 *     EtwpCCSwapTrace
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpGetLoggerTimeStamp
 *     EtwpReserveTraceBuffer
 *     EtwpReserveWithPebsIndex
 *     EtwpReserveWithPmcCounters
 *     EtwpStackTraceDispatcher
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceProcessorTrace
 */

void __fastcall EtwpLogContextSwapEvent(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r13d
  __int64 v4; // rsi
  bool v5; // zf
  unsigned int v7; // r8d
  int v9; // r12d
  __int64 v10; // rax
  ULONG_PTR v11; // rdi
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  LARGE_INTEGER *v16; // rax
  LARGE_INTEGER *v17; // rdx
  struct _KPRCB *CurrentPrcb; // rax
  _PPM_IDLE_STATES *IdleStates; // rax
  signed __int64 *v20; // roff
  signed __int64 v21; // rax
  signed __int64 v22; // rtt
  unsigned int m; // edx
  __int64 v24; // rcx
  __int64 v25; // rax
  char v26; // cl
  unsigned int j; // edx
  unsigned int i; // ecx
  unsigned int k; // edx
  __int64 v30; // rax
  __int128 v31; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+40h] [rbp-10h]
  unsigned int v33; // [rsp+90h] [rbp+40h]
  LARGE_INTEGER LoggerTimeStamp; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(_DWORD *)(a1 + 4520);
  LoggerTimeStamp.QuadPart = 0LL;
  v4 = a3;
  v32 = 0LL;
  v5 = !_BitScanForward((unsigned int *)&a3, v3);
  v33 = v7;
  v31 = 0LL;
  v9 = 0;
  if ( !v5 )
  {
    while ( 1 )
    {
      v3 &= v3 - 1;
      v10 = a1 + 32LL * (unsigned int)a3 + 4556;
      if ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0
          && (unsigned int)*(unsigned __int8 *)(a1 + 2 * a3 + 4504) < *(_DWORD *)(a1 + 16) )
        {
          _mm_lfence();
          v11 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 8LL * *(unsigned __int8 *)(a1 + 2 * a3 + 4504));
          if ( (v11 & 1) == 0 )
          {
            break;
          }
        }
      }
LABEL_18:
      v5 = !_BitScanForward((unsigned int *)&a3, v3);
      v33 = a3;
      if ( v5 )
      {
        return;
      }
    }
    v12 = a1 + 32LL * v33 + 4556;
    if ( v12 && (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
    {
      v13 = 1 << *(_DWORD *)(v11 + 200);
      if ( (~v9 & v13) != 0 )
      {
        LoggerTimeStamp = EtwpGetLoggerTimeStamp(v11);
        EtwpCCSwapTrace(a2, v4, *(_DWORD *)(v11 + 200), (struct _KPRCB **)&LoggerTimeStamp);
        v9 |= v13;
      }
      v14 = v11;
LABEL_11:
      if ( v4 )
      {
        if ( (*(_DWORD *)(v14 + 816) & 0x80u) != 0 && (*(_BYTE *)(*(_QWORD *)(v14 + 1048) + 164LL) & 0x10) != 0 )
        {
          EtwpStackTraceDispatcher(v14, (unsigned int *)&LoggerTimeStamp, (_KTHREAD *)v4, 0x505A05u);
        }
        if ( (*(_DWORD *)(v14 + 820) & 2) != 0 )
        {
          for ( i = 0; i < *(_DWORD *)(v14 + 1284); ++i )
          {
            if ( *(_WORD *)(v14 + 2LL * i + 1288) == 1316 )
            {
              EtwpContextRegisterTracingDispatcher(
                v14,
                (unsigned int *)&LoggerTimeStamp,
                (struct _KTHREAD *)v4,
                5265925);
              break;
            }
          }
        }
        if ( (*(_DWORD *)(v14 + 816) & 0x8000) != 0 )
        {
          for ( j = 0; j < *(_DWORD *)(*(_QWORD *)(v14 + 1072) + 8LL); ++j )
          {
            if ( *(_WORD *)(*(_QWORD *)(v14 + 1072) + 2LL * j + 12) == 1316 )
            {
              EtwpTraceLastBranchRecord((int *)v14, &LoggerTimeStamp, (struct _KTHREAD *)v4, 5265925);
              break;
            }
          }
        }
        if ( (*(_DWORD *)(v14 + 816) & 0x4000000) != 0 )
        {
          for ( k = 0; k < *(_DWORD *)(*(_QWORD *)(v14 + 1080) + 24LL); ++k )
          {
            if ( *(_WORD *)(*(_QWORD *)(v14 + 1080) + 2LL * k + 28) == 1316 )
            {
              EtwpTraceProcessorTrace(v14, (__int64)&LoggerTimeStamp, v4, 23045);
              goto LABEL_18;
            }
          }
        }
      }
      goto LABEL_18;
    }
    v15 = *(_DWORD *)(v11 + 816);
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 8LL * *(unsigned __int8 *)(a1 + 2 * a3 + 4504));
    if ( (v15 & 0xC00) != 0 )
    {
      if ( (v15 & 0x400) != 0 )
      {
        v30 = EtwpReserveWithPebsIndex(v11, 1316, 28, (__int64)&v31, &LoggerTimeStamp, 23045);
LABEL_72:
        v17 = (LARGE_INTEGER *)v30;
        goto LABEL_23;
      }
      if ( (v15 & 0x800) != 0 )
      {
        for ( m = 0; m < *(_DWORD *)(*(_QWORD *)(v11 + 1064) + 8LL); ++m )
        {
          if ( *(_WORD *)(*(_QWORD *)(v11 + 1064) + 2LL * m + 12) == 1316 )
          {
            v30 = EtwpReserveWithPmcCounters(v11, 1316, 28, (__int64)&v31, &LoggerTimeStamp, 23045);
            goto LABEL_72;
          }
        }
      }
    }
    v16 = (LARGE_INTEGER *)EtwpReserveTraceBuffer(v11, 0x2Cu, (__int64)&v31, &LoggerTimeStamp, 23045);
    if ( !v16 )
    {
LABEL_78:
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
      {
        EtwpTraceLostSystemEvent(1316, (unsigned __int16 *)(v11 + 136), 23045, -1073741801);
      }
      goto LABEL_18;
    }
    v17 = v16 + 2;
    v16[1] = LoggerTimeStamp;
    v16->LowPart = -1072627707;
    v16->HighPart = 86245420;
LABEL_23:
    if ( v17 )
    {
      *(_OWORD *)&v17->LowPart = 0LL;
      v17[2].QuadPart = 0LL;
      v17[3].LowPart = 0;
      if ( a2 )
      {
        v17->HighPart = *(_DWORD *)(a2 + 1296);
        BYTE1(v17[1].LowPart) = *(_BYTE *)(a2 + 195);
        BYTE4(v17[1].QuadPart) = *(_BYTE *)(a2 + 643);
        BYTE5(v17[1].QuadPart) ^= (*(_BYTE *)(a2 + 391) ^ BYTE5(v17[1].QuadPart)) & 1;
        BYTE6(v17[1].QuadPart) = *(_BYTE *)(a2 + 388);
        HIBYTE(v17[1].QuadPart) = *(_BYTE *)(a2 + 588);
        BYTE5(v17[1].QuadPart) ^= (BYTE5(v17[1].QuadPart) ^ (2 * *(_BYTE *)(a2 + 516))) & 0xE;
        v17[2].HighPart = (*(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 72)) >> 10;
        CurrentPrcb = KeGetCurrentPrcb();
        if ( (_KTHREAD *)a2 == CurrentPrcb->IdleThread )
        {
          IdleStates = CurrentPrcb->PowerState.IdleStates;
          if ( IdleStates )
          {
            BYTE2(v17[1].u.LowPart) = IdleStates->ActualState;
          }
        }
        else
        {
          v24 = *(_QWORD *)(a2 + 104);
          if ( v24 )
          {
            v25 = v24 + CurrentPrcb->ScbOffset;
            while ( *(_DWORD *)(v25 + 124) <= 0xFFu )
            {
              v26 = *(_BYTE *)(v25 + 124);
              if ( !v26 )
              {
                v25 = *(_QWORD *)(v25 + 416);
                if ( v25 )
                {
                  continue;
                }
              }
              goto LABEL_54;
            }
            v26 = -1;
          }
          else
          {
            v26 = 0;
          }
LABEL_54:
          BYTE2(v17[1].u.LowPart) = v26;
        }
        if ( *(_DWORD *)(a2 + 484) )
        {
          LOBYTE(v17[3].LowPart) |= 1u;
        }
        if ( *(_WORD *)(a2 + 486) || *(_BYTE *)(a2 + 390) )
        {
          LOBYTE(v17[3].LowPart) |= 2u;
        }
      }
      if ( v4 )
      {
        v17->LowPart = *(_DWORD *)(v4 + 1296);
        LOBYTE(v17[1].LowPart) = *(_BYTE *)(v4 + 195);
        BYTE3(v17[1].QuadPart) = *(_BYTE *)(v4 + 518);
        BYTE5(v17[1].QuadPart) ^= (BYTE5(v17[1].QuadPart) ^ (16 * *(_BYTE *)(v4 + 516))) & 0x70;
        v17[2].LowPart = SharedUserData.TickCount.LowPart - *(_DWORD *)(v4 + 436);
        if ( *(_DWORD *)(v4 + 484) )
        {
          LOBYTE(v17[3].LowPart) |= 4u;
        }
        if ( *(_WORD *)(v4 + 486) || *(_BYTE *)(v4 + 390) )
        {
          LOBYTE(v17[3].LowPart) |= 8u;
        }
      }
      v20 = (signed __int64 *)*((_QWORD *)&v31 + 1);
      _m_prefetchw(*((const void **)&v31 + 1));
      v21 = *v20;
      while ( (v21 ^ (unsigned __int64)v31) < 0xF )
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v31 + 1), v21 + 1, v21);
        if ( v22 == v21 )
        {
          goto LABEL_11;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v31 + 12));
      goto LABEL_11;
    }
    goto LABEL_78;
  }
}
