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

char __fastcall PpmSnapPerformanceAccumulation(__int64 a1, char a2, char a3, char a4, __int64 a5, LARGE_INTEGER *a6)
{
  unsigned int v6; // edi
  char v8; // bp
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
  LARGE_INTEGER v23; // r8
  LARGE_INTEGER v24; // r9
  LARGE_INTEGER v25; // r10
  __int64 v26; // rax
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  signed __int64 v29; // rax
  signed __int64 v30; // rtt
  __int64 v31; // rax
  unsigned int LowPart; // ebp
  unsigned int i; // r11d
  unsigned int v34; // r9d
  unsigned int v35; // r10d
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned __int32 v38; // eax
  __int64 v39; // rdx
  unsigned __int32 v40; // ett
  __int128 v43; // [rsp+48h] [rbp-60h] BYREF
  __int64 v44; // [rsp+58h] [rbp-50h]

  v6 = 0;
  v44 = 0LL;
  v8 = a2;
  v10 = 0LL;
  v43 = 0LL;
  if ( a3 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    _m_prefetchw((const void *)(a1 + 34912));
    v29 = *(_QWORD *)(a1 + 34912);
    do
    {
      v30 = v29;
      v29 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 34912), v29, v29);
    }
    while ( v30 != v29 );
    v10 = v29;
    if ( (v29 & 1) == 0 )
    {
      return 0;
    }
    if ( v29 )
    {
      if ( *(_DWORD *)(a1 + 35104) == 3 )
      {
        v31 = *(_QWORD *)(a1 + 35792);
        v10 = *(_QWORD *)(v31 + 8LL * DWORD2(xmmword_140E3EE50)) >> 1;
        if ( (*(_QWORD *)(v31 + 8LL * DWORD2(xmmword_140E3EE50)) & 1) == 0 )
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
        v34 = 0;
        if ( LowPart )
        {
          v35 = i + 2 * v6;
          do
          {
            v36 = v34 + KiHgsPlusConfiguration * v35;
            v37 = v34 + a6[6].LowPart * v35;
            ++v34;
            a6[v37 + 7] = *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 34480) + 8 * v36);
          }
          while ( v34 < LowPart );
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
      v38 = *SchedulerAssist;
      do
      {
        v39 = v38;
        LODWORD(v39) = v38 & 0xFFDFFFFF;
        v40 = v38;
        v38 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v38 & 0xFFDFFFFF, v38);
      }
      while ( v40 != v38 );
      if ( (v38 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v39, SchedulerAssist);
      }
    }
    _enable();
  }
  v21 = (LARGE_INTEGER *)&v43;
  if ( *(_DWORD *)(a1 + 35104) != 3 )
  {
    v21 = 0LL;
  }
  result = PpmUpdatePerformanceFeedback(a1, v8, a3, 0, v21);
  if ( result )
  {
    if ( a4 && PopSnapEnergyCounters )
    {
      guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 36));
    }
    if ( v21 )
    {
      PerformanceCounter = *v21;
      v23 = v21[1];
      v24 = v21[2];
      v25.QuadPart = 0LL;
    }
    else
    {
      v25 = *(LARGE_INTEGER *)(a1 + 34920);
      if ( PerformanceCounter.QuadPart <= (unsigned __int64)v25.QuadPart )
      {
        PerformanceCounter = *(LARGE_INTEGER *)(a1 + 34920);
      }
      v23 = *(LARGE_INTEGER *)(a1 + 34904);
      v24 = *(LARGE_INTEGER *)(a1 + 34976);
    }
    if ( *(_QWORD *)(a1 + 34984) )
    {
      v26 = *(_QWORD *)(a1 + 35024);
    }
    else if ( *(_QWORD *)(a1 + 34992) )
    {
      v26 = *(_QWORD *)(a1 + 35032);
    }
    else
    {
      v26 = 100LL * *(_QWORD *)(a1 + 35008);
    }
    *(_QWORD *)(a5 + 24) = v26;
    if ( *(_QWORD *)(a1 + 34992) )
    {
      v26 = *(_QWORD *)(a1 + 35032);
    }
    *(_QWORD *)(a5 + 32) = v26;
    *(_QWORD *)(a5 + 40) = *(_QWORD *)(a1 + 35048);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(a1 + 35088);
    *(_DWORD *)(a5 + 48) = *(_DWORD *)(a1 + 14428);
    if ( !a3 )
    {
      if ( !v21 )
      {
        v23.QuadPart += *(_QWORD *)(a1 + 34896);
      }
      goto LABEL_55;
    }
    _m_prefetchw((const void *)(a1 + 34912));
    v27 = *(_QWORD *)(a1 + 34912);
    do
    {
      v28 = v27;
      v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 34912), v27, v27);
    }
    while ( v28 != v27 );
    if ( (v27 & 1) != 0 )
    {
      if ( v27 )
      {
        if ( *(_DWORD *)(a1 + 35104) == 3 )
        {
          v27 = *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * DWORD2(xmmword_140E3EE50)) >> 1;
          if ( (*(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * DWORD2(xmmword_140E3EE50)) & 1) == 0 )
          {
            v27 = 0LL;
          }
        }
      }
    }
    else
    {
      v27 = 0LL;
    }
    if ( v10 == v27 )
    {
      if ( !v21 )
      {
        v23.QuadPart += PerformanceCounter.QuadPart - v25.QuadPart;
      }
LABEL_55:
      *(LARGE_INTEGER *)a5 = PerformanceCounter;
      *(_QWORD *)(a5 + 8) = PerformanceCounter.QuadPart - v23.QuadPart;
      if ( a6 )
      {
        *a6 = v24;
      }
      return 1;
    }
    return 0;
  }
  return result;
}
