/*
 * XREFs of NtfsIoPerfCollectFlushData @ 0x140002280
 * Callers:
 *     NtfsFlushCompletionRoutine @ 0x140001FE0 (NtfsFlushCompletionRoutine.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x140002900 (IoPerfComputeLargeRatio.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1400029F0 (NtfsIoPerfPostFileObjectInfo.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall NtfsIoPerfCollectFlushData(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  char v7; // r12
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  unsigned __int16 *v10; // rbp
  LARGE_INTEGER PerformanceCounter; // rsi
  __int64 v12; // rax
  __int64 v13; // rsi
  unsigned __int16 v14; // r8
  unsigned __int16 i; // dx
  unsigned int v16; // edx
  unsigned int v17; // r9d
  __int64 *v18; // rax
  LARGE_INTEGER v19; // r12
  ULONGLONG UnbiasedInterruptTime; // r11
  LONGLONG v21; // r8
  signed __int64 v22; // rdx
  signed __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  char v25; // al
  char v26; // bl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF

  if ( a4 != 23 && a4 != 22 )
  {
    if ( a5 > 23 )
    {
LABEL_27:
      MicrosoftTelemetryAssertTriggeredMsgKM("(FlushType == NtfsIoTypeFileFlush || FlushType == NtfsIoTypeVolumeFlush)");
      return;
    }
    goto LABEL_25;
  }
  if ( a5 > 23 )
  {
    v7 = 0;
    if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)(a1 + 10504) )
      return;
    v8 = (unsigned __int16)a4;
    v9 = ((unsigned __int64)(unsigned __int16)a4 << 7) + *(_QWORD *)(a1 + 10504);
    v10 = *(unsigned __int16 **)(v9 + 16);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v12 = *((_QWORD *)v10 + 4);
    v13 = PerformanceCounter.QuadPart - a5;
    if ( v12 <= 0 || v13 <= v12 )
    {
LABEL_12:
      v14 = qword_140098980;
      for ( i = 0; i < (unsigned __int16)qword_140098980; ++i )
      {
        if ( v13 < IoPerfLatencyLevels[i] )
        {
          v14 = i;
          break;
        }
      }
      v16 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 24);
      if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v9 )
      {
        v17 = *((_DWORD *)v10 + 2) * v16 + v14 * *v10;
        *(__m128i *)(*(_QWORD *)v9 + v17) = _mm_add_epi64(
                                              _mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v13),
                                              _mm_loadu_si128((const __m128i *)(*(_QWORD *)v9 + v17)));
        v18 = (__int64 *)(*(_QWORD *)(v9 + 8) + ((unsigned __int64)v16 << 6));
        if ( v13 > *v18 )
          *v18 = v13;
        if ( v7 )
          NtfsIoPerfPostFileObjectInfo(a1, a2, a3);
      }
      return;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( BYTE8(xmmword_140098360) && a5 < (__int64)xmmword_140098350 )
      return;
    KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
    v19 = KeQueryPerformanceCounter(0LL);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v21 = 1000000 * (v19.QuadPart - (__int64)xmmword_140098350) / *((_QWORD *)&xmmword_140098350 + 1);
    v22 = (UnbiasedInterruptTime - qword_140098348) / 0xA;
    v23 = v21 - v22;
    if ( v21 <= v22 )
      v23 = (UnbiasedInterruptTime - qword_140098348) / 0xA - v21;
    v24 = (__int64)((unsigned __int128)(v22 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    if ( v23 <= (__int64)((v24 >> 63) + v24) )
    {
      v25 = 0;
      if ( a5 >= (__int64)xmmword_140098350 || !BYTE8(xmmword_140098360) )
      {
        v26 = 0;
        goto LABEL_36;
      }
    }
    else
    {
      v25 = 1;
    }
    v26 = 1;
LABEL_36:
    if ( v19.QuadPart - (__int64)xmmword_140098350 >= (__int64)xmmword_140098360 )
    {
      BYTE8(xmmword_140098360) = v25;
      *(LARGE_INTEGER *)&xmmword_140098350 = v19;
      qword_140098348 = UnbiasedInterruptTime;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v26 )
      return;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v8));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v8));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v8));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
    v7 = 1;
    IoPerfComputeLargeRatio(v13, 1000000000LL, qword_140098A60);
    goto LABEL_12;
  }
LABEL_25:
  MicrosoftTelemetryAssertTriggeredMsgKM("StartTimeQpc > NtfsIoPerfHandled");
  if ( a4 != 23 && a4 != 22 )
    goto LABEL_27;
}
