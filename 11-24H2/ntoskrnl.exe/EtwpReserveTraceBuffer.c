/*
 * XREFs of EtwpReserveTraceBuffer
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpReserveWithPebsIndex
 *     EtwpReserveWithPmcCounters
 *     EtwpTraceMessageVa
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 * Callees:
 *     EtwpAllocateFreeBuffers
 *     EtwpBuffersFlushRequired
 *     EtwpCompressionDpc
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueAvailableBuffer
 *     EtwpEnqueueOverflowBuffer
 *     EtwpGetLoggerTimeStamp
 *     EtwpGetTimeStampAndQpcDelta
 *     EtwpLockBufferList
 *     EtwpReenableCompression
 *     EtwpRequestFlushTimer
 *     EtwpUnlockBufferList
 *     EtwpUpdateEventsLostCount
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     ObGetCurrentIrql
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall EtwpReserveTraceBuffer(ULONG_PTR a1, unsigned int a2, __int64 a3, LARGE_INTEGER *a4, __int16 a5)
{
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  unsigned __int32 v10; // edx
  __int64 Number; // rbp
  __int64 v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r14
  signed __int64 *v15; // rsi
  signed __int64 v16; // rdi
  signed __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rdi
  unsigned __int32 v20; // ebx
  int v21; // r14d
  __int64 v22; // rdx
  signed __int64 j; // rbx
  signed __int64 v24; // rax
  unsigned __int64 v25; // rbp
  int v26; // eax
  int v27; // ebx
  LARGE_INTEGER LoggerTimeStamp; // rax
  unsigned int v29; // r8d
  unsigned __int32 v30; // eax
  __int64 v31; // rdx
  unsigned int *v32; // rdx
  LONGLONG v33; // rax
  LONGLONG i; // rcx
  LONGLONG v35; // rtt
  __int64 result; // rax
  signed __int64 v37; // rax
  signed __int64 v38; // rtt
  LARGE_INTEGER PerformanceCounter; // rax
  LONGLONG v40; // r9
  signed __int64 v41; // r8
  signed __int64 v42; // rcx
  int TimeStampAndQpcDelta; // eax
  __int64 v44; // r11
  signed __int64 v45; // r10
  unsigned __int32 v46; // eax
  bool v47; // zf
  unsigned int v48; // [rsp+20h] [rbp-58h]
  unsigned int v49; // [rsp+24h] [rbp-54h]
  unsigned int v50; // [rsp+28h] [rbp-50h]
  signed __int64 v51; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER v52[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int8 v53; // [rsp+80h] [rbp+8h] BYREF

  if ( *(int *)(a1 + 16) >= 0 && a2 <= *(_DWORD *)(a1 + 8) )
  {
    v8 = *(_DWORD *)a1;
    v9 = a2 + 7;
    v10 = *(_DWORD *)(a1 + 4);
    v50 = v9 & 0xFFFFFFF8;
    v48 = v10;
    v49 = *(_DWORD *)a1;
    while ( 1 )
    {
      Number = KeGetCurrentPrcb()->Number;
      v12 = *(_QWORD *)(a1 + 1360);
      if ( v12 == EtwpHostSiloState )
      {
        if ( (unsigned int)Number >= (unsigned int)KeNumberProcessors_0 )
        {
          v13 = 0LL;
        }
        else
        {
          v13 = KiProcessorBlock[Number];
        }
        v14 = (_QWORD *)(*(_QWORD *)(v13 + 35752) + 320LL);
      }
      else
      {
        v14 = (_QWORD *)(*(_QWORD *)(v12 + 4416) + (Number << 6));
      }
      if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
      {
        v15 = (signed __int64 *)(a1 + 128);
      }
      else
      {
        v15 = (signed __int64 *)(*v14 + 8LL * v8);
      }
      v53 = 0;
      _m_prefetchw(v15);
      v16 = *v15;
      if ( (*v15 & 0xF) != 0 )
      {
        do
        {
          v17 = _InterlockedCompareExchange64(v15, v16 - 1, v16);
          if ( v16 == v17 )
          {
            break;
          }
          v16 = v17;
        }
        while ( (v17 & 0xF) != 0 );
      }
      if ( v16 )
      {
        v18 = v16 & 0xF;
        if ( (v16 & 0xF) != 0 )
        {
          v19 = v16 & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v18 == 1 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v19 + 12), 0xFu);
            _m_prefetchw(v15);
            v37 = *v15;
            while ( (v37 & 0xF) == 0 && v19 == (v37 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              v38 = v37;
              v37 = _InterlockedCompareExchange64(v15, v37 + 15, v37);
              if ( v38 == v37 )
              {
                goto LABEL_16;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v19 + 12), 0xFFFFFFF1);
          }
        }
        else
        {
          EtwpLockBufferList(a1, &v53);
          v19 = *v15 & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v19 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v19 + 12));
          }
          EtwpUnlockBufferList(a1, &v53);
          v10 = v48;
        }
LABEL_16:
        if ( v19 )
        {
          v51 = 0LL;
          v52[0].QuadPart = 0LL;
          _m_prefetchw((const void *)(v19 + 8));
          v20 = *(_DWORD *)(v19 + 8);
          while ( 1 )
          {
            if ( v20 > v10 )
            {
              goto LABEL_19;
            }
            if ( (*(_DWORD *)(a1 + 816) & 0x8000000) == 0 )
            {
              break;
            }
            TimeStampAndQpcDelta = EtwpGetTimeStampAndQpcDelta(a1, v52, &v51);
            v10 = v48;
            if ( !TimeStampAndQpcDelta )
            {
              v29 = v49;
              v44 = 8LL * v49;
              v45 = *(_QWORD *)(v44 + v14[2]);
              if ( v51 != v45 || v20 == 72 )
              {
                v46 = _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 8), v20 + 24, v20);
                if ( v20 == v46 )
                {
                  if ( (unsigned __int64)v46 + 24 > v48 )
                  {
                    *(_DWORD *)(v19 + 4) = v46;
                    goto LABEL_19;
                  }
                  v10 = v48;
                  v47 = v45 == _InterlockedCompareExchange64((volatile signed __int64 *)(v14[2] + v44), v51, v45);
                  v20 = v46;
                  *(LARGE_INTEGER *)(v46 + v19 + 8) = v52[0];
                  *(_DWORD *)(v46 + v19 + 4) = 5308440;
                  if ( v47 )
                  {
                    *(_QWORD *)(v46 + v19 + 16) = v51;
                    *(_DWORD *)(v46 + v19) = -1072627710;
                  }
                  else
                  {
                    *(_DWORD *)(v46 + v19) = -1072627711;
                    *(_QWORD *)(v46 + v19 + 16) = 0LL;
                  }
                }
                else
                {
                  v20 = v46;
                }
              }
              else
              {
                LoggerTimeStamp = v52[0];
LABEL_48:
                *a4 = LoggerTimeStamp;
                v30 = _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 8), v20 + v50, v20);
                v31 = v30;
                if ( v20 == v30 )
                {
                  if ( v30 + v50 > v48 )
                  {
                    *(_DWORD *)(v19 + 4) = v30;
                    goto LABEL_19;
                  }
                  if ( (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
                  {
                    v33 = *(_QWORD *)(v19 + 16);
                    for ( i = a4->QuadPart; a4->QuadPart > v33; i = a4->QuadPart )
                    {
                      v35 = v33;
                      v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 16), i, v33);
                      if ( v35 == v33 )
                      {
                        break;
                      }
                    }
                  }
                  ++*(_QWORD *)(v14[1] + 8LL * v29);
                  result = v19 + v31;
                  *(_QWORD *)a3 = v19;
                  *(_QWORD *)(a3 + 8) = v15;
                  *(_DWORD *)(a3 + 16) = v31;
                  return result;
                }
                v20 = v30;
                v10 = v48;
              }
            }
          }
          LoggerTimeStamp = EtwpGetLoggerTimeStamp(a1);
          v29 = v49;
          goto LABEL_48;
        }
      }
      else
      {
        v19 = 0LL;
      }
LABEL_19:
      if ( (KiBugCheckActive & 3) != 0 )
      {
        break;
      }
      v21 = *(_DWORD *)(a1 + 12) & 0x400;
      while ( 1 )
      {
        v22 = (__int64)EtwpDequeueFreeBuffer(a1);
        if ( v22 )
        {
          break;
        }
        if ( (a5 & 0x200) != 0
          || ObGetCurrentIrql() > 2u
          || (*(_DWORD *)(a1 + 12) & 0x40000) != 0
          || (unsigned int)EtwpAllocateFreeBuffers(a1, 1u) != 1 )
        {
          if ( v19 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v19 + 12));
          }
          v27 = -1073741801;
          goto LABEL_36;
        }
      }
      if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
      {
        *(_WORD *)(v22 + 40) = Number;
      }
      _InterlockedAdd((volatile signed __int32 *)(v22 + 12), 0xFu);
      while ( 1 )
      {
        if ( !v21 )
        {
          *(_QWORD *)(v22 + 32) = v19;
        }
        _m_prefetchw(v15);
        for ( j = *v15; (v19 ^ j) <= 0xF; j = v24 )
        {
          v24 = _InterlockedCompareExchange64(v15, v22 | 0xF, j);
          if ( j == v24 )
          {
            break;
          }
        }
        v25 = j & 0xFFFFFFFFFFFFFFF0uLL;
        if ( (j & 0xFFFFFFFFFFFFFFF0uLL) == v19 )
        {
          if ( v25 )
          {
            v26 = *(_DWORD *)(a1 + 12);
            if ( (v26 & 0x400) != 0 )
            {
              v32 = (unsigned int *)(j & 0xFFFFFFFFFFFFFFF0uLL);
              if ( (v26 & 0x4000000) != 0 )
              {
                EtwpEnqueueAvailableBuffer(a1, v32, 4u);
                if ( !*(_DWORD *)(a1 + 1432) && *(_QWORD *)(a1 + 1544) >= 2LL * *(_QWORD *)(a1 + 1552) )
                {
                  EtwpReenableCompression(a1);
                }
                if ( *(_DWORD *)(a1 + 1432) && !_InterlockedExchange((volatile __int32 *)(a1 + 1400), 2) )
                {
                  if ( ObGetCurrentIrql() > 2u )
                  {
                    KeInsertQueueDpc((PRKDPC)(a1 + 1472), 0LL, 0LL);
                  }
                  else
                  {
                    EtwpCompressionDpc(0LL, (unsigned int *)a1);
                  }
                }
              }
              else
              {
                EtwpEnqueueAvailableBuffer(a1, v32, 0);
              }
            }
            else
            {
              *(_DWORD *)((j & 0xFFFFFFFFFFFFFFF0uLL) + 0x2C) = 3;
              *(LARGE_INTEGER *)((j & 0xFFFFFFFFFFFFFFF0uLL) + 0x10) = EtwpGetLoggerTimeStamp(a1);
            }
            _InterlockedAdd((volatile signed __int32 *)(v25 + 12), ~(j & 0xF));
            if ( !v21 && EtwpBuffersFlushRequired(a1) )
            {
              if ( (a5 & 0x600) != 0 || ObGetCurrentIrql() > 2u )
              {
                if ( !_interlockedbittestandset((volatile signed __int32 *)(a1 + 824), 8u) )
                {
                  KeInsertQueueDpc((PRKDPC)(a1 + 568), 0LL, 0LL);
                }
              }
              else
              {
                KeSetEvent((PRKEVENT)(a1 + 480), 0, 0);
              }
            }
          }
          else if ( *(_DWORD *)(a1 + 208) )
          {
            EtwpRequestFlushTimer(a1, (a5 & 0x600) != 0);
          }
          goto LABEL_35;
        }
        if ( v25 )
        {
          break;
        }
        if ( v19 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v19 + 12));
        }
        v19 = 0LL;
      }
      if ( v19 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v19 + 12));
      }
      _InterlockedAdd((volatile signed __int32 *)(v22 + 12), 0xFFFFFFF1);
      if ( v21 )
      {
        EtwpEnqueueOverflowBuffer(a1, v22);
      }
      else
      {
        EtwpEnqueueAvailableBuffer(a1, (unsigned int *)v22, 0);
      }
LABEL_35:
      v27 = 0;
LABEL_36:
      if ( (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v40 = PerformanceCounter.QuadPart
            - _InterlockedExchange64((volatile __int64 *)(a1 + 1536), PerformanceCounter.QuadPart);
        do
        {
          v41 = *(_QWORD *)(a1 + 1544);
          if ( v41 )
          {
            v42 = (v41 + v40 + 2 * v41) / 4;
          }
          else
          {
            v42 = v40;
          }
        }
        while ( v41 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1544), v42, v41) );
      }
      if ( v27 < 0 )
      {
        goto LABEL_105;
      }
      v8 = v49;
      v10 = v48;
    }
    if ( v19 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 12));
    }
  }
LABEL_105:
  EtwpUpdateEventsLostCount(a1);
  return 0LL;
}
