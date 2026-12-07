/*
 * XREFs of NtfsIoPerfCollectTrimData
 * Callers:
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callees:
 *     IoPerfCheckForSleepSince
 *     IoPerfComputeLargeRatio
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsIoPerfPostFileObjectInfo
 */

void __fastcall NtfsIoPerfCollectTrimData(__int64 a1, _IRP *a2, __int64 a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v9; // rbp
  char v10; // si
  __int64 v11; // r15
  unsigned __int64 v12; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 *v14; // r10
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int16 v18; // r8
  unsigned __int16 i; // dx
  unsigned int LockArray_high; // eax
  unsigned int v21; // edx
  __m128i *v22; // rcx
  __int64 *v23; // rax
  unsigned __int16 *v26; // [rsp+C0h] [rbp+38h]

  v9 = 0LL;
  if ( !a7 || !a6 )
  {
    if ( a4 == 21 )
    {
      return;
    }
    goto LABEL_24;
  }
  if ( (unsigned int)(a4 - 20) > 1 )
  {
LABEL_24:
    if ( a4 != 20 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(TrimType == NtfsIoTypeFileLevelTrim )|| (TrimType == NtfsIoTypeVolumeTrim)");
    }
    return;
  }
  v10 = 0;
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)(a1 + 10504) )
  {
    v11 = (unsigned __int16)a4;
    v12 = ((unsigned __int64)(unsigned __int16)a4 << 7) + *(_QWORD *)(a1 + 10504);
    v26 = *(unsigned __int16 **)(v12 + 16);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v14 = v26;
    v15 = PerformanceCounter.QuadPart - a5;
    v16 = *((_QWORD *)v26 + 4);
    if ( v16 > 0 && v15 > v16 )
    {
      if ( IoPerfCheckForSleepSince(a5) )
      {
        return;
      }
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v11), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v11), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v11), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 10608), 1u);
      v10 = 1;
      v17 = IoPerfComputeLargeRatio(v15, 1000000000LL, qword_140098A60);
      v14 = v26;
      v9 = v17;
    }
    v18 = qword_140098980;
    for ( i = 0; i < (unsigned __int16)qword_140098980; ++i )
    {
      if ( v15 < IoPerfLatencyLevels[i] )
      {
        v18 = i;
        break;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v21 = LockArray_high % *(_DWORD *)(v12 + 24);
    if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v12 )
    {
      v22 = (__m128i *)(*((_DWORD *)v14 + 2) * (LockArray_high % *(_DWORD *)(v12 + 24)) + v18 * *v14 + *(_QWORD *)v12);
      *v22 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v15), _mm_loadu_si128(v22));
      v23 = (__int64 *)(*(_QWORD *)(v12 + 8) + ((unsigned __int64)v21 << 6));
      if ( v15 > *v23 )
      {
        *v23 = v15;
      }
      if ( v22 )
      {
        v22[1].m128i_i64[0] += a7;
        v22[1].m128i_i64[1] += a6;
      }
      if ( v10 )
      {
        NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 1, v11, 0LL, a7, v9 / 1000000, 0);
      }
    }
  }
}
