/*
 * XREFs of RtlpHpHeapCreate
 * Callers:
 *     RtlpCreateHeap
 *     RtlpHpMetadataHeapCreate
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetHeapInterceptorIndex
 *     RtlpHeapLogRangeCreate
 *     RtlpHpEnvQueryProcessorCount
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapDestroy
 *     RtlpHpHeapLoggingStateSync
 *     RtlpHpHeapSetInterceptor
 *     RtlpHpLfhContextEnable
 *     RtlpHpLfhContextInitialize
 *     RtlpHpLfhContextStart
 *     RtlpHpRegisterEnvironment
 *     RtlpHpSegContextInitialize
 *     RtlpHpSegContextReserve
 *     RtlpHpVsContextInitialize
 *     RtlpHpVsContextStart
 *     RtlpLogHeapCreateEvent
 *     RtlpQueryPhysicalMemoryPolicy
 */

unsigned __int64 __fastcall RtlpHpHeapCreate(int a1, unsigned __int64 a2, __int64 a3, __m128i *a4)
{
  __int64 v4; // rdi
  int ProcessorCount; // r14d
  volatile signed __int64 *v9; // rax
  unsigned __int64 v10; // rsi
  __m128i v11; // xmm0
  char v12; // cl
  char v13; // bl
  bool v14; // zf
  _BYTE *v15; // rcx
  signed __int32 v17; // eax
  unsigned __int16 HeapInterceptorIndex; // ax
  unsigned __int8 *v19; // rcx
  int v20; // [rsp+28h] [rbp-41h]
  __m128i v21; // [rsp+50h] [rbp-19h] BYREF
  __int128 v22; // [rsp+60h] [rbp-9h] BYREF
  __int64 (__fastcall *v23)(__int64, __int64, unsigned int, _DWORD *); // [rsp+70h] [rbp+7h]
  __int64 (__fastcall *v24)(__int64, __int64, unsigned int); // [rsp+78h] [rbp+Fh]
  unsigned __int64 (__fastcall *v25)(__int64, __int64); // [rsp+80h] [rbp+17h]
  __int64 (__fastcall *v26)(); // [rsp+88h] [rbp+1Fh]
  int v27; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+E0h] [rbp+77h]

  v28 = a3;
  v4 = 0LL;
  v27 = 0;
  if ( a2 <= 0x7FFFFFFFFFFFFFFFLL && (int)RtlpHpRegisterEnvironment(a4, 1) >= 0 )
  {
    ProcessorCount = dword_1801D726C;
    if ( !dword_1801D726C )
    {
      ProcessorCount = RtlpHpEnvQueryProcessorCount();
      v17 = _InterlockedCompareExchange(&dword_1801D726C, ProcessorCount, 0);
      if ( v17 )
      {
        ProcessorCount = v17;
      }
    }
    if ( (int)RtlpQueryPhysicalMemoryPolicy(&v27) >= 0 && v27 <= 10 )
    {
      ProcessorCount = 1;
    }
    if ( (a1 & 0x2000000) != 0 )
    {
      ProcessorCount = 1;
    }
    v21 = *a4;
    v9 = RtlpHpHeapAllocate(a1, ProcessorCount, &v21);
    v10 = (unsigned __int64)v9;
    if ( v9 )
    {
      v11 = *a4;
      *((_DWORD *)v9 + 4) = -571548178;
      v12 = 0;
      *((_DWORD *)v9 + 5) = a1;
      *(__m128i *)v9 = v11;
      if ( BYTE1(a4->m128i_i64[0]) >= 2u && BYTE1(a4->m128i_i64[0]) < 5u )
      {
        v12 = 16;
      }
      v13 = v12 | 4;
      if ( (a1 & 0x4000000) == 0 )
      {
        v13 = v12;
      }
      v21 = v11;
      RtlpHpSegContextInitialize(
        (__int64 *)v9 + 40,
        0x100000u,
        (__int64)v9,
        (__int64)(v9 + 104),
        (__int64)(v9 + 88),
        (_WORD)v9 + 128,
        (_WORD)v9 + 168,
        &v21,
        v13);
      v21 = *a4;
      RtlpHpSegContextInitialize((__int64 *)(v10 + 512), 0x1000000u, v10, 0LL, 0LL, v10 + 128, v10 + 184, &v21, v13);
      *(_QWORD *)(v10 + 64) = 0LL;
      *(_QWORD *)(v10 + 72) = 0LL;
      *(_QWORD *)(v10 + 80) = 0LL;
      v14 = (*(_DWORD *)(v10 + 20) & 0x20000000) == 0;
      *(_QWORD *)(v10 + 232) = 0LL;
      if ( !v14 )
      {
        HeapInterceptorIndex = RtlpGetHeapInterceptorIndex(RtlpStackTraceDatabaseLogPrefix);
        RtlpHpHeapSetInterceptor(v10, HeapInterceptorIndex);
      }
      *(_QWORD *)&v22 = RtlpHpSegVsAllocate;
      v26 = 0LL;
      *((_QWORD *)&v22 + 1) = RtlpHpSegLfhVsFree;
      v23 = RtlpHpSegLfhVsCommit;
      v24 = RtlpHpSegLfhVsDecommit;
      v25 = RtlpHpSegLfhExtendContext;
      RtlpHpVsContextInitialize(
        v10 + 704,
        v10 + 320,
        &v22,
        a4->m128i_i32[0] & 1,
        ProcessorCount,
        v20,
        (_BYTE *)&qword_1801D7228 + 4,
        v10 + 128);
      *(_QWORD *)&v22 = RtlpHpSegLfhAllocate;
      *((_QWORD *)&v22 + 1) = RtlpHpSegLfhVsFree;
      v23 = RtlpHpSegLfhVsCommit;
      v24 = RtlpHpSegLfhVsDecommit;
      v25 = RtlpHpSegLfhExtendContext;
      v26 = RtlpHpSegTlsCleanup;
      RtlpHpLfhContextInitialize(v10 + 832, v10 + 320, ProcessorCount, a4->m128i_i32[0] & 1, &v22, v10 + 128);
      *(_QWORD *)(v10 + 112) = 0LL;
      if ( (int)RtlpHpLfhContextStart(v10 + 832) >= 0
        && (int)RtlpHpVsContextStart(v10 + 704) >= 0
        && ((a1 & 0x400000) != 0 || (int)RtlpHpLfhContextEnable((_DWORD *)(v10 + 832), (int *)&qword_1801D7228) >= 0)
        && (int)RtlpHpSegContextReserve((_BYTE *)(v10 + 320), a2, v28) >= 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v15 = (char *)NtCurrentPeb()->SharedData + 558;
        }
        else
        {
          v15 = (_BYTE *)(&SharedUserData + 904);
        }
        if ( *v15 )
        {
          RtlpHeapLogRangeCreate(v10, *(_QWORD *)(v10 + 256) - v10, a1);
        }
        RtlpHpHeapLoggingStateSync(v10);
        if ( *(char *)(v10 + 20) < 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v19 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v19 = (_BYTE *)(&SharedUserData + 896);
          }
          RtlpLogHeapCreateEvent(v10, a1, *(_QWORD *)(v10 + 256) - v10, *(_QWORD *)(v10 + 248) - v10, (HANDLE)*v19);
        }
        return v10;
      }
      else
      {
        RtlpHpHeapDestroy(v10);
      }
    }
    else
    {
      RtlpHpRegisterEnvironment(a4, 0);
    }
  }
  return v4;
}
