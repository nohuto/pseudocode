/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine @ 0x140019E80
 * Callers:
 *     NtfsFileLevelTrim @ 0x14024F7E0 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1402511EC (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     NtfsIoPerfCollectTrimData @ 0x140002530 (NtfsIoPerfCollectTrimData.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseRangeInternal @ 0x140019980 (NtfsReleaseRangeInternal.c)
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v7; // rax
  int v8; // ebx
  _DWORD *v9; // rcx
  struct _ERESOURCE *v10; // rcx
  unsigned int i; // ebp
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // r13
  __int64 *v16; // r15
  __int64 v17; // r12
  __int64 v18; // r8
  __int64 v19; // r14
  __int64 v20; // rbp
  __m128i v21; // xmm0
  __int64 v22; // rbx
  HANDLE CurrentProcessId; // rax

  if ( *(_WORD *)a3 == 1862 )
  {
    v5 = a3;
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 8);
    if ( a3 )
    {
      for ( i = 0; i < *(_DWORD *)(a3 + 16); ++i )
        NtfsReleaseRangeInternal((int *)(a3 + 32LL * i + 24));
    }
  }
  if ( a2 )
  {
    v12 = *(_QWORD *)(a2 + 24);
    if ( v12 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        v14 = *(_DWORD *)(v12 + 20) + *(_DWORD *)(v12 + 24);
        if ( v14 <= 0x3F0 )
        {
          v15 = *(_QWORD *)(v5 + 8);
          v16 = (__int64 *)(v12 + v14);
          v17 = v16[1];
          v18 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - *v16;
          v19 = *(_QWORD *)(v15 + 808);
          v20 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v21 = _mm_loadu_si128((const __m128i *)(v19 + v20 + 536));
          *(_QWORD *)(v19 + v20 + 552) += v17;
          *(__m128i *)(v19 + v20 + 536) = _mm_add_epi64(
                                            _mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v18),
                                            v21);
          if ( *(_BYTE *)(v15 + 10496) )
          {
            v22 = *(unsigned int *)(v5 + 52);
            CurrentProcessId = PsGetCurrentProcessId();
            NtfsIoPerfCollectTrimData(v15, a2, (__int64)CurrentProcessId, 21, *v16, v22, v17);
          }
          if ( *(__int64 *)(v19 + v20 + 552) < 0
            || *(__int64 *)(v19 + v20 + 544) < 0
            || *(__int64 *)(v19 + v20 + 536) < 0 )
          {
            *(_QWORD *)(v19 + v20 + 536) = 0LL;
            *(_QWORD *)(v19 + v20 + 552) = 0LL;
            *(_QWORD *)(v19 + v20 + 544) = 0LL;
          }
        }
      }
      ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, *(PVOID *)(a2 + 24));
      v13 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v13 < 0 && *(int *)(v5 + 56) >= 0 )
        *(_DWORD *)(v5 + 56) = v13;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFF) == 1 )
  {
    v7 = *(_QWORD *)(v5 + 16);
    v8 = *(_DWORD *)(v5 + 56);
    if ( v7 )
    {
      *(_QWORD *)(v7 + 56) = 0LL;
      v9 = *(_DWORD **)(v5 + 40);
      if ( v9 )
      {
        *v9 = *(_DWORD *)(v5 + 52);
        *(_QWORD *)(*(_QWORD *)(v5 + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(v5 + 52) && v8 >= 0 )
      {
        v8 = -1073740704;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000460, 0x127170u);
      }
      if ( NtfsStatusDebugFlags
        && v8
        && v8 != 294
        && (unsigned int)(v8 - 298) > 1
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741608
        && v8 != -1073741802
        && v8 != -1073741807
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x127177u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, *(_QWORD *)(v5 + 16), v8, *(_QWORD *)(v5 + 16) != 0LL, v8 >= 0);
    }
    v10 = *(struct _ERESOURCE **)(v5 + 24);
    if ( v10 )
    {
      ExReleaseResourceForThreadLite(v10, *(_QWORD *)(v5 + 32));
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    ExFreeToLookasideListEx(&NtfsFileLevelTrimContextLookasideList, (PVOID)v5);
  }
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
