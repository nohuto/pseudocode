/*
 * XREFs of EtwpAddLogHeader
 * Callers:
 *     EtwpPreserveLogger
 *     EtwpUpdateFileHeader
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpIsWow64Logger
 *     EtwpPrepareHeader
 *     EtwpQueryUsedProcessorCount
 *     Feature_1899207995__private_IsEnabledDeviceUsageNoInline
 *     KeQueryPerformanceCounter
 *     memmove
 *     memset_0
 *     RtlpQueryTimeZoneInformationWorker
 */

unsigned __int64 __fastcall EtwpAddLogHeader(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v6; // ecx
  int v7; // edx
  __int64 v8; // r15
  unsigned __int64 result; // rax
  struct _KTHREAD *CurrentThread; // r14
  _QWORD *v11; // r12
  unsigned int UsedProcessorCount; // eax
  char v13; // al
  char v14; // cl
  bool v15; // zf
  int v16; // ecx
  LARGE_INTEGER v17; // rax
  __int64 v18; // r13
  __int64 v19; // r13
  __int64 v20; // rax
  __int64 v21; // r13
  __int64 v22; // rbx
  __int64 v23; // rdx
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // rdx
  unsigned __int64 v26; // xmm0_8
  void *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int128 v31; // xmm1
  __int64 v32; // rdx
  unsigned int v33; // r8d
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-40h] BYREF
  int v35; // [rsp+38h] [rbp-38h] BYREF
  void *v36; // [rsp+40h] [rbp-30h]
  __int64 v37; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-10h]

  v35 = 0;
  v37 = 0LL;
  v38 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  v4 = EtwpIsWow64Logger(a1) ? 272 : 280;
  IsEnabledDeviceUsageNoInline = Feature_1899207995__private_IsEnabledDeviceUsageNoInline();
  v6 = *(unsigned __int16 *)(a1 + 152);
  v7 = *(unsigned __int16 *)(a1 + 136);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v8 = (unsigned int)(v7 + 4 + v4 + v6);
    result = (unsigned int)v8 + 32LL;
    if ( result > 0xFFFF )
    {
      return result;
    }
  }
  else
  {
    v8 = (unsigned __int16)(v7 + v6 + v4 + 4);
  }
  result = *(unsigned int *)(a1 + 4);
  if ( result >= v8 + 104 )
  {
    if ( (int)guard_dispatch_icall_no_overrides(25LL, 12LL, &v37, &v35) < 0 )
    {
      v37 = 0LL;
      v38 = 0;
    }
    CurrentThread = KeGetCurrentThread();
    *(_WORD *)(a2 + 78) = 0;
    *(_DWORD *)(a2 + 72) = -1073610750;
    *(_WORD *)(a2 + 76) = v8 + 32;
    v11 = (_QWORD *)(a1 + 312);
    *(_DWORD *)(a2 + 80) = CurrentThread[1].CurrentRunTime;
    *(_DWORD *)(a2 + 84) = CurrentThread[1].CycleTime;
    *(_DWORD *)(a2 + 96) = CurrentThread->SchedulerApc.SpareLong0;
    *(_DWORD *)(a2 + 100) = CurrentThread->UserTime;
    *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 312);
    memset_0((void *)(a2 + 104), 0, (unsigned int)v8);
    *(_DWORD *)(a2 + 104) = *(_DWORD *)(a1 + 4);
    *(_WORD *)(a2 + 108) = 10;
    *(_DWORD *)(a2 + 112) = (unsigned __int16)NtBuildNumber;
    UsedProcessorCount = EtwpQueryUsedProcessorCount(a1);
    *(_DWORD *)(a2 + 116) = UsedProcessorCount;
    if ( (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 || *(_DWORD *)(a1 + 4) > 0x100000u || UsedProcessorCount > 0x100 )
    {
      v13 = 0;
      v14 = 2;
    }
    else
    {
      v13 = 5;
      v14 = 1;
    }
    *(_BYTE *)(a2 + 110) = v14;
    *(_BYTE *)(a2 + 111) = v13;
    *(_DWORD *)(a2 + 144) = 1;
    *(_DWORD *)(a2 + 136) = *(_DWORD *)(a1 + 12) & 0xFF3FFEFF;
    *(_DWORD *)(a2 + 132) = *(_DWORD *)(a1 + 292);
    *(_DWORD *)(a2 + 128) = KeMaximumIncrement;
    *(_DWORD *)(a2 + 156) = EtwCPUSpeedInMHz;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    _InterlockedExchange64((volatile __int64 *)&EtwPerfFreq, PerformanceFrequency.QuadPart);
    v15 = !EtwpIsWow64Logger(a1);
    v16 = 1;
    v17 = PerformanceFrequency;
    if ( v15 )
    {
      *(LARGE_INTEGER *)(a2 + 360) = PerformanceFrequency;
      *(_QWORD *)(a2 + 368) = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a2 + 352) = EtwpBootTime;
      *(_DWORD *)(a2 + 148) = 8;
      if ( *(_DWORD *)(a1 + 200) != 4 )
      {
        v16 = *(_DWORD *)(a1 + 200);
      }
      *(_DWORD *)(a2 + 376) = v16;
      *(_QWORD *)(a2 + 160) = HIDWORD(v37);
      *(_QWORD *)(a2 + 168) = v38;
      v21 = *(unsigned __int16 *)(a1 + 136);
      v36 = (void *)(a2 + 384);
      v19 = a2 + 384 + v21;
      v20 = 72LL;
    }
    else
    {
      *(_DWORD *)(a2 + 72) = -1073676286;
      *(LARGE_INTEGER *)(a2 + 352) = v17;
      *(_DWORD *)(a2 + 148) = 4;
      *(_QWORD *)(a2 + 360) = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a2 + 344) = EtwpBootTime;
      if ( *(_DWORD *)(a1 + 200) != 4 )
      {
        v16 = *(_DWORD *)(a1 + 200);
      }
      *(_DWORD *)(a2 + 368) = v16;
      *(_DWORD *)(a2 + 160) = HIDWORD(v37);
      *(_DWORD *)(a2 + 164) = v38;
      v18 = *(unsigned __int16 *)(a1 + 136);
      v36 = (void *)(a2 + 376);
      v19 = a2 + 376 + v18;
      v20 = 64LL;
    }
    v22 = v20 + a2 + 104;
    RtlpQueryTimeZoneInformationWorker((char *)v22, 0xACuLL);
    v23 = *(_QWORD *)(v22 + 68);
    v24 = _mm_srli_si128(*(__m128i *)(v22 + 68), 8).m128i_u64[0];
    *(_WORD *)(v22 + 68) = v23;
    *(_WORD *)(v22 + 78) = v24;
    *(_WORD *)(v22 + 70) = WORD1(v23);
    *(_WORD *)(v22 + 74) = WORD2(v23);
    *(_WORD *)(v22 + 72) = HIWORD(v24);
    *(_WORD *)(v22 + 80) = WORD1(v24);
    *(_WORD *)(v22 + 76) = HIWORD(v23);
    *(_WORD *)(v22 + 82) = WORD2(v24);
    v25 = *(_QWORD *)(v22 + 152);
    v26 = _mm_srli_si128(*(__m128i *)(v22 + 152), 8).m128i_u64[0];
    *(_WORD *)(v22 + 152) = v25;
    *(_WORD *)(v22 + 162) = v26;
    *(_WORD *)(v22 + 154) = WORD1(v25);
    *(_WORD *)(v22 + 158) = WORD2(v25);
    *(_WORD *)(v22 + 156) = HIWORD(v26);
    *(_WORD *)(v22 + 166) = WORD2(v26);
    v27 = v36;
    *(_WORD *)(v22 + 160) = HIWORD(v25);
    *(_WORD *)(v22 + 164) = WORD1(v26);
    memmove(v27, *(const void **)(a1 + 144), *(unsigned __int16 *)(a1 + 136) + 2LL);
    memmove((void *)(v19 + 2), *(const void **)(a1 + 160), *(unsigned __int16 *)(a1 + 152) + 2LL);
    *(_DWORD *)(a2 + 8) += (v8 + 39) & 0xFFFFFFF8;
    if ( (*(_DWORD *)(a1 + 12) & 0x2000000) != 0 && (unsigned int)(*(_DWORD *)(a2 + 8) + 68) <= *(_DWORD *)a2 )
    {
      v28 = a2 + *(unsigned int *)(a2 + 8);
      *(_DWORD *)(v28 + 4) = 327748;
      *(_DWORD *)v28 = -1073610750;
      *(_DWORD *)(v28 + 8) = CurrentThread[1].CurrentRunTime;
      *(_DWORD *)(v28 + 12) = CurrentThread[1].CycleTime;
      *(_DWORD *)(v28 + 24) = CurrentThread->SchedulerApc.SpareLong0;
      *(_DWORD *)(v28 + 28) = CurrentThread->UserTime;
      *(_QWORD *)(v28 + 16) = *v11;
      v29 = *(_QWORD *)(a1 + 1360);
      v30 = 32LL * *(unsigned __int8 *)(a1 + 818);
      *(_OWORD *)(v28 + 32) = *(_OWORD *)(v30 + v29 + 4556);
      v31 = *(_OWORD *)(v30 + v29 + 4572);
      *(_DWORD *)(v28 + 64) = 85;
      *(_OWORD *)(v28 + 48) = v31;
      *(_DWORD *)(a2 + 8) += 72;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 8) + 80) <= *(_DWORD *)a2 )
    {
      v32 = a2 + *(unsigned int *)(a2 + 8);
      *(_DWORD *)(v32 + 4) = 5242960;
      *(_DWORD *)v32 = -1073610750;
      *(_DWORD *)(v32 + 8) = CurrentThread[1].CurrentRunTime;
      *(_DWORD *)(v32 + 12) = CurrentThread[1].CycleTime;
      *(_DWORD *)(v32 + 24) = CurrentThread->SchedulerApc.SpareLong0;
      *(_DWORD *)(v32 + 28) = CurrentThread->UserTime;
      *(_QWORD *)(v32 + 16) = *v11;
      *(_DWORD *)(v32 + 32) = 0;
      *(_DWORD *)(v32 + 36) = *(_DWORD *)(*(_QWORD *)(a1 + 1360) + 4500LL);
      *(_OWORD *)(v32 + 48) = *(_OWORD *)(*(_QWORD *)(a1 + 1360) + 4448LL);
      *(_QWORD *)(v32 + 40) = *(_QWORD *)(a1 + 1560);
      *(_OWORD *)(v32 + 64) = *(_OWORD *)(*(_QWORD *)(a1 + 1360) + 4464LL);
      *(_DWORD *)(a2 + 8) += 80;
    }
    v33 = *(_DWORD *)a2;
    *(_DWORD *)(a2 + 48) = *(_DWORD *)(a2 + 8);
    if ( *(_DWORD *)(a2 + 8) < v33 )
    {
      if ( *(_QWORD *)(a1 + 96) != a1 + 96 || *(_DWORD *)(a1 + 120) )
      {
        EtwpAddDebugInfoEvents(a1, a2, v33, (__int64 *)(a1 + 312), 3);
      }
      if ( *(_QWORD *)(a1 + 1304) != a1 + 1304 )
      {
        EtwpAddBinaryInfoEvents(a1, a2, *(_DWORD *)a2, 2);
      }
    }
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a2 + 44) = 3;
    EtwpPrepareHeader(a1, a2, 1);
    result = *(unsigned int *)(a2 + 8);
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}
