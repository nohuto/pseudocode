/*
 * XREFs of NtfsIoPerfCollectFlushData
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsFlushCompletionRoutine
 * Callees:
 *     IoPerfComputeLargeRatio
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsIoPerfPostFileObjectInfo
 */

void __fastcall NtfsIoPerfCollectFlushData(__int64 a1, _IRP *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v7; // r13
  char v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // rbp
  LARGE_INTEGER PerformanceCounter; // rsi
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int16 v15; // r8
  unsigned __int16 i; // dx
  unsigned int v17; // edx
  unsigned int v18; // r9d
  __int64 *v19; // rax
  LARGE_INTEGER v20; // r12
  ULONGLONG UnbiasedInterruptTime; // r11
  LONGLONG v22; // r8
  signed __int64 v23; // rdx
  signed __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  char v26; // al
  char v27; // bl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF

  v7 = 0LL;
  if ( a4 != 23 && a4 != 22 )
  {
    if ( a5 > 23 )
    {
LABEL_27:
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(FlushType == NtfsIoTypeFileFlush || FlushType == NtfsIoTypeVolumeFlush)");
      return;
    }
    goto LABEL_25;
  }
  if ( a5 > 23 )
  {
    v8 = 0;
    if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)(a1 + 10504) )
    {
      return;
    }
    v9 = (unsigned __int16)a4;
    v10 = ((unsigned __int64)(unsigned __int16)a4 << 7) + *(_QWORD *)(a1 + 10504);
    v11 = *(unsigned __int16 **)(v10 + 16);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v13 = *((_QWORD *)v11 + 4);
    v14 = PerformanceCounter.QuadPart - a5;
    if ( v13 <= 0 || v14 <= v13 )
    {
LABEL_12:
      v15 = qword_140098980;
      for ( i = 0; i < (unsigned __int16)qword_140098980; ++i )
      {
        if ( v14 < IoPerfLatencyLevels[i] )
        {
          v15 = i;
          break;
        }
      }
      v17 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 24);
      if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v10 )
      {
        v18 = *((_DWORD *)v11 + 2) * v17 + v15 * *v11;
        *(__m128i *)(*(_QWORD *)v10 + v18) = _mm_add_epi64(
                                               _mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v14),
                                               _mm_loadu_si128((const __m128i *)(*(_QWORD *)v10 + v18)));
        v19 = (__int64 *)(*(_QWORD *)(v10 + 8) + ((unsigned __int64)v17 << 6));
        if ( v14 > *v19 )
        {
          *v19 = v14;
        }
        if ( v8 )
        {
          NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 1, v9, 0LL, 0LL, v7 / 1000000, 0);
        }
      }
      return;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( BYTE8(xmmword_140098360) && a5 < (__int64)xmmword_140098350 )
    {
      return;
    }
    KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
    v20 = KeQueryPerformanceCounter(0LL);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v22 = 1000000 * (v20.QuadPart - (__int64)xmmword_140098350) / *((_QWORD *)&xmmword_140098350 + 1);
    v23 = (UnbiasedInterruptTime - qword_140098348) / 0xA;
    v24 = v22 - v23;
    if ( v22 <= v23 )
    {
      v24 = (UnbiasedInterruptTime - qword_140098348) / 0xA - v22;
    }
    v25 = (__int64)((unsigned __int128)(v23 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    if ( v24 <= (__int64)((v25 >> 63) + v25) )
    {
      v26 = 0;
      if ( a5 >= (__int64)xmmword_140098350 || !BYTE8(xmmword_140098360) )
      {
        v27 = 0;
        goto LABEL_36;
      }
    }
    else
    {
      v26 = 1;
    }
    v27 = 1;
LABEL_36:
    if ( v20.QuadPart - (__int64)xmmword_140098350 >= (__int64)xmmword_140098360 )
    {
      BYTE8(xmmword_140098360) = v26;
      *(LARGE_INTEGER *)&xmmword_140098350 = v20;
      qword_140098348 = UnbiasedInterruptTime;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v27 )
    {
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
    v8 = 1;
    v7 = IoPerfComputeLargeRatio(v14, 1000000000LL, qword_140098A60);
    goto LABEL_12;
  }
LABEL_25:
  MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartTimeQpc > NtfsIoPerfHandled");
  if ( a4 != 23 && a4 != 22 )
  {
    goto LABEL_27;
  }
}
