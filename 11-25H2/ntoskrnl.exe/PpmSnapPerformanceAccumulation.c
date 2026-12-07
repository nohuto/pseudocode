/*
 * XREFs of PpmSnapPerformanceAccumulation
 * Callers:
 *     PpmCapturePerformanceDistributionCallback
 *     PpmGetThroughputInfoCallback
 *     PpmPerfSnapDeliveredPerformance
 *     PpmResetPerfTimes
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     memset_0
 *     PpmUpdatePerformanceFeedback
 */

char __fastcall PpmSnapPerformanceAccumulation(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        char a4,
        __int64 a5,
        LARGE_INTEGER *a6)
{
  unsigned int v6; // edi
  unsigned __int8 v8; // bp
  signed __int64 v10; // r15
  LARGE_INTEGER PerformanceCounter; // r12
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  LARGE_INTEGER *v21; // rdi
  char result; // al
  __int64 v23; // r8
  LARGE_INTEGER v24; // r8
  LARGE_INTEGER v25; // r9
  LARGE_INTEGER v26; // r10
  __int64 v27; // rax
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  signed __int64 v30; // rax
  signed __int64 v31; // rtt
  __int64 v32; // rax
  unsigned int LowPart; // ebp
  unsigned int i; // r11d
  unsigned int v35; // r9d
  unsigned int v36; // r10d
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned __int32 v39; // eax
  __int64 v40; // rdx
  unsigned __int32 v41; // ett
  __int128 v44; // [rsp+48h] [rbp-60h] BYREF
  __int64 v45; // [rsp+58h] [rbp-50h]

  v6 = 0;
  v45 = 0LL;
  v8 = a2;
  v10 = 0LL;
  v44 = 0LL;
  if ( a3 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    _m_prefetchw((const void *)(a1 + 34912));
    v30 = *(_QWORD *)(a1 + 34912);
    do
    {
      v31 = v30;
      v30 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 34912), v30, v30);
    }
    while ( v31 != v30 );
    v10 = v30;
    if ( (v30 & 1) == 0 )
    {
      return 0;
    }
    if ( v30 )
    {
      if ( *(_DWORD *)(a1 + 35104) == 3 )
      {
        v32 = *(_QWORD *)(a1 + 35792);
        v10 = *(_QWORD *)(v32 + 8LL * DWORD2(xmmword_140E3EF50)) >> 1;
        if ( (*(_QWORD *)(v32 + 8LL * DWORD2(xmmword_140E3EF50)) & 1) == 0 )
        {
          return 0;
        }
      }
    }
    if ( !v10 )
    {
      return 0;
    }
  }
  else
  {
    _disable();
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v12 = __rdtsc();
    if ( (*(_QWORD *)(a1 + 36768) & 0x8000000000LL) != 0 )
    {
      v13 = __readmsr(0xDB2u);
    }
    else
    {
      v13 = 0LL;
    }
    v14 = PerformanceCounter.QuadPart - *(_QWORD *)(a1 + 35000);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 35016), v14);
    if ( (*(_QWORD *)(a1 + 36768) & 0x8000000000LL) != 0 )
    {
      v15 = v13 - *(_QWORD *)(a1 + 35080);
      v16 = v12 - *(_QWORD *)(a1 + 34968);
      if ( v14 && v16 && v16 != v15 )
      {
        if ( is_mul_ok(v14, v15) )
        {
          v17 = v14 * (unsigned __int128)v15 / v16;
        }
        else
        {
          v17 = v15 * (v14 % v16) / v16 + v15 * (v14 / v16);
        }
      }
      else
      {
        v17 = v14;
      }
      *(_QWORD *)(a1 + 35088) += v17;
      v6 = 0;
    }
    v18 = *(_QWORD *)(a1 + 34968);
    *(LARGE_INTEGER *)(a1 + 35000) = PerformanceCounter;
    if ( v12 > v18 )
    {
      *(_QWORD *)(a1 + 34976) += v12 - v18;
    }
    *(_QWORD *)(a1 + 34968) = v12;
    if ( (*(_QWORD *)(a1 + 36768) & 0x8000000000LL) != 0 )
    {
      *(_QWORD *)(a1 + 35080) = v13;
    }
  }
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 48) = 0LL;
  if ( a6 )
  {
    LowPart = a6[6].LowPart;
    memset_0(a6, 0, (int)(112 * LowPart + 56));
    a6[6].LowPart = LowPart;
    a6[1].QuadPart = *(_QWORD *)(a1 + 34472) + *(_QWORD *)(a1 + 34680);
    a6[2] = *(LARGE_INTEGER *)(a1 + 34440);
    a6[3] = *(LARGE_INTEGER *)(a1 + 34448);
    a6[4] = *(LARGE_INTEGER *)(a1 + 34456);
    a6[5] = *(LARGE_INTEGER *)(a1 + 34464);
    do
    {
      for ( i = 0; i < 2; ++i )
      {
        v35 = 0;
        if ( LowPart )
        {
          v36 = i + 2 * v6;
          do
          {
            v37 = v35 + KiHgsPlusConfiguration * v36;
            v38 = v35 + a6[6].LowPart * v36;
            ++v35;
            a6[v38 + 7] = *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 34480) + 8 * v37);
          }
          while ( v35 < LowPart );
        }
      }
      ++v6;
    }
    while ( v6 < 7 );
    v8 = a2;
  }
  if ( !a3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v39 = *SchedulerAssist;
      do
      {
        v40 = v39;
        LODWORD(v40) = v39 & 0xFFDFFFFF;
        v41 = v39;
        v39 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v39 & 0xFFDFFFFF, v39);
      }
      while ( v41 != v39 );
      if ( (v39 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v40, SchedulerAssist);
      }
    }
    _enable();
  }
  v21 = (LARGE_INTEGER *)&v44;
  if ( *(_DWORD *)(a1 + 35104) != 3 )
  {
    v21 = 0LL;
  }
  result = PpmUpdatePerformanceFeedback(a1, v8, a3, 0, v21);
  if ( result )
  {
    if ( a4 && PopSnapEnergyCounters )
    {
      LOBYTE(v23) = 1;
      guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 36), a3, v23);
    }
    if ( v21 )
    {
      PerformanceCounter = *v21;
      v24 = v21[1];
      v25 = v21[2];
      v26.QuadPart = 0LL;
    }
    else
    {
      v26 = *(LARGE_INTEGER *)(a1 + 34920);
      if ( PerformanceCounter.QuadPart <= (unsigned __int64)v26.QuadPart )
      {
        PerformanceCounter = *(LARGE_INTEGER *)(a1 + 34920);
      }
      v24 = *(LARGE_INTEGER *)(a1 + 34904);
      v25 = *(LARGE_INTEGER *)(a1 + 34976);
    }
    if ( *(_QWORD *)(a1 + 34984) )
    {
      v27 = *(_QWORD *)(a1 + 35024);
    }
    else if ( *(_QWORD *)(a1 + 34992) )
    {
      v27 = *(_QWORD *)(a1 + 35032);
    }
    else
    {
      v27 = 100LL * *(_QWORD *)(a1 + 35008);
    }
    *(_QWORD *)(a5 + 24) = v27;
    if ( *(_QWORD *)(a1 + 34992) )
    {
      v27 = *(_QWORD *)(a1 + 35032);
    }
    *(_QWORD *)(a5 + 32) = v27;
    *(_QWORD *)(a5 + 40) = *(_QWORD *)(a1 + 35048);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(a1 + 35088);
    *(_DWORD *)(a5 + 48) = *(_DWORD *)(a1 + 14428);
    if ( !a3 )
    {
      if ( !v21 )
      {
        v24.QuadPart += *(_QWORD *)(a1 + 34896);
      }
      goto LABEL_55;
    }
    _m_prefetchw((const void *)(a1 + 34912));
    v28 = *(_QWORD *)(a1 + 34912);
    do
    {
      v29 = v28;
      v28 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 34912), v28, v28);
    }
    while ( v29 != v28 );
    if ( (v28 & 1) != 0 )
    {
      if ( v28 )
      {
        if ( *(_DWORD *)(a1 + 35104) == 3 )
        {
          v28 = *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * DWORD2(xmmword_140E3EF50)) >> 1;
          if ( (*(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * DWORD2(xmmword_140E3EF50)) & 1) == 0 )
          {
            v28 = 0LL;
          }
        }
      }
    }
    else
    {
      v28 = 0LL;
    }
    if ( v10 == v28 )
    {
      if ( !v21 )
      {
        v24.QuadPart += PerformanceCounter.QuadPart - v26.QuadPart;
      }
LABEL_55:
      *(LARGE_INTEGER *)a5 = PerformanceCounter;
      *(_QWORD *)(a5 + 8) = PerformanceCounter.QuadPart - v24.QuadPart;
      if ( a6 )
      {
        *a6 = v25;
      }
      return 1;
    }
    return 0;
  }
  return result;
}
