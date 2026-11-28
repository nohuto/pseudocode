/*
 * XREFs of NtfsIoPerfCollectTrimData @ 0x140002530
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x140019E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 * Callees:
 *     IoPerfCheckForSleepSince @ 0x1400027A0 (IoPerfCheckForSleepSince.c)
 *     IoPerfComputeLargeRatio @ 0x140002900 (IoPerfComputeLargeRatio.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1400029F0 (NtfsIoPerfPostFileObjectInfo.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall NtfsIoPerfCollectTrimData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char v9; // si
  __int64 v10; // r15
  unsigned __int64 v11; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 *v13; // r10
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned __int16 v16; // r8
  unsigned __int16 i; // dx
  unsigned int LockArray_high; // eax
  unsigned int v19; // edx
  __m128i *v20; // rcx
  __int64 *v21; // rax
  unsigned __int16 *v24; // [rsp+C0h] [rbp+38h]

  if ( !a7 || !a6 )
  {
    if ( a4 == 21 )
      return;
    goto LABEL_24;
  }
  if ( (unsigned int)(a4 - 20) > 1 )
  {
LABEL_24:
    if ( a4 != 20 )
      MicrosoftTelemetryAssertTriggeredMsgKM("(TrimType == NtfsIoTypeFileLevelTrim )|| (TrimType == NtfsIoTypeVolumeTrim)");
    return;
  }
  v9 = 0;
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)(a1 + 10504) )
  {
    v10 = (unsigned __int16)a4;
    v11 = ((unsigned __int64)(unsigned __int16)a4 << 7) + *(_QWORD *)(a1 + 10504);
    v24 = *(unsigned __int16 **)(v11 + 16);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v13 = v24;
    v14 = PerformanceCounter.QuadPart - a5;
    v15 = *((_QWORD *)v24 + 4);
    if ( v15 > 0 && v14 > v15 )
    {
      if ( (unsigned __int8)IoPerfCheckForSleepSince() )
        return;
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v10), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v10), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v10), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 10608), 1u);
      v9 = 1;
      IoPerfComputeLargeRatio(v14, 1000000000LL, qword_140098AA0);
      v13 = v24;
    }
    v16 = qword_1400989C0;
    for ( i = 0; i < (unsigned __int16)qword_1400989C0; ++i )
    {
      if ( v14 < IoPerfLatencyLevels[i] )
      {
        v16 = i;
        break;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = LockArray_high % *(_DWORD *)(v11 + 24);
    if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v11 )
    {
      v20 = (__m128i *)(*((_DWORD *)v13 + 2) * (LockArray_high % *(_DWORD *)(v11 + 24)) + v16 * *v13 + *(_QWORD *)v11);
      *v20 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v14), _mm_loadu_si128(v20));
      v21 = (__int64 *)(*(_QWORD *)(v11 + 8) + ((unsigned __int64)v19 << 6));
      if ( v14 > *v21 )
        *v21 = v14;
      if ( v20 )
      {
        v20[1].m128i_i64[0] += a7;
        v20[1].m128i_i64[1] += a6;
      }
      if ( v9 )
        NtfsIoPerfPostFileObjectInfo(a1, a2, a3);
    }
  }
}
