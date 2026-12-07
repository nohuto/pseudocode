/*
 * XREFs of RtlpEnterCriticalSectionContended
 * Callers:
 *     RtlEnterCriticalSection
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpWaitOnCriticalSection
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpEnterCriticalSectionContended(_RTL_CRITICAL_SECTION *a1)
{
  __int64 SpinCount; // rdx
  _RTL_CRITICAL_SECTION *v2; // r14
  unsigned __int64 v3; // rdi
  char v4; // bp
  char v5; // si
  signed __int32 LockCount; // eax
  volatile signed __int32 *p_LockCount; // r9
  int v8; // r11d
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r15
  signed __int32 v13; // eax
  __int64 result; // rax
  int i; // edx
  signed __int32 v16; // eax
  int v17; // edx
  char v18; // bl
  signed __int32 v19; // ecx
  unsigned int v20; // ecx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  int v23; // ebx
  unsigned __int64 v24; // rax
  unsigned int v25; // eax
  unsigned int j; // ecx
  __int64 v27; // rbx
  struct _TEB *v28; // rax
  char *SchedulerSharedDataSlot; // r8
  char *v30; // rcx
  __int64 p_ProcessLocksList; // rax
  __int64 *v33; // rcx
  bool v35; // [rsp+88h] [rbp+10h]

  SpinCount = a1->SpinCount;
  v2 = a1;
  if ( (SpinCount & 0x4000000) != 0
    && a1->DebugInfo != (_RTL_CRITICAL_SECTION_DEBUG *)-1LL
    && !a1->DebugInfo->ProcessLocksList.Flink )
  {
    if ( (SpinCount & 0x2000000) != 0 && (SpinCount & 0xFFFFFF) == 0 )
    {
      SpinCount |= 0x7D0uLL;
    }
    v27 = (unsigned int)SpinCount & 0xFF000000;
    v28 = NtCurrentTeb();
    if ( NtCurrentPeb()->NumberOfProcessors != 1 )
    {
      v27 = SpinCount;
    }
    SchedulerSharedDataSlot = (char *)v28->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( SpinCount = 0LL; (unsigned int)SpinCount < 8; SpinCount = (unsigned int)(SpinCount + 1) )
      {
        v30 = &SchedulerSharedDataSlot[8 * SpinCount];
        if ( !*(_QWORD *)v30 )
        {
          if ( v30 )
          {
            *(_QWORD *)v30 = &RtlCriticalSectionLock;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlCriticalSectionLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlCriticalSectionLock, SpinCount);
    }
    p_ProcessLocksList = (__int64)&v2->DebugInfo->ProcessLocksList;
    if ( !*(_QWORD *)p_ProcessLocksList )
    {
      v2->SpinCount = v27;
      v33 = (__int64 *)off_1801D18D8;
      if ( *off_1801D18D8 != (_UNKNOWN *)&RtlCriticalSectionList )
      {
        __fastfail(3u);
      }
      *(_QWORD *)p_ProcessLocksList = &RtlCriticalSectionList;
      *(_QWORD *)(p_ProcessLocksList + 8) = v33;
      *v33 = p_ProcessLocksList;
      off_1801D18D8 = (_UNKNOWN **)p_ProcessLocksList;
    }
    RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
  }
  v3 = 0LL;
  v35 = 0;
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    v3 = v2->SpinCount & 0xFFFFFF;
    v35 = (v2->SpinCount & 0x2000000) != 0;
  }
  v4 = 0;
  v5 = 0;
LABEL_5:
  LockCount = v2->LockCount;
  p_LockCount = &v2->LockCount;
  v8 = 3;
  if ( !v4 )
  {
    v8 = 1;
  }
  if ( (LockCount & 1) != 0 )
  {
    v9 = 0;
    if ( LockCount == _InterlockedCompareExchange(p_LockCount, LockCount ^ v8, LockCount) )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v9 = 0;
  }
  v10 = 10 * v3;
  if ( SharedUserData.UnparkedProcessorCount <= 1u )
  {
    goto LABEL_23;
  }
  if ( v2 == (_RTL_CRITICAL_SECTION *)-8LL || !SharedUserData.ProcessorFeatures[35] )
  {
    for ( i = 0; ; ++i )
    {
      if ( (*p_LockCount & 1) != 0 )
      {
        v16 = *p_LockCount;
        if ( v16 == _InterlockedCompareExchange(p_LockCount, v16 ^ v8, v16) )
        {
          break;
        }
      }
      if ( i == v10 / SharedUserData.CyclesPerYield )
      {
        goto LABEL_23;
      }
      _mm_pause();
    }
    goto LABEL_15;
  }
  v11 = __rdtsc();
  v12 = v11 + v10;
  while ( 1 )
  {
    __asm { monitorx rax, rcx, rdx }
    if ( (*p_LockCount & 1) != 0 )
    {
      v13 = *p_LockCount;
      if ( v13 == _InterlockedCompareExchange(p_LockCount, v13 ^ v8, v13) )
      {
        break;
      }
    }
    v21 = v11;
    v22 = __rdtsc();
    v11 = v22;
    if ( v22 < v21 || v22 >= v12 )
    {
      while ( 1 )
      {
LABEL_23:
        _m_prefetchw((const void *)p_LockCount);
        v17 = *p_LockCount;
        if ( v4 )
        {
          if ( (v17 & 2) != 0 )
          {
            goto LABEL_29;
          }
          if ( (v17 & 1) != 0 )
          {
            v18 = 1;
            v19 = v17 ^ 3;
          }
          else
          {
            v18 = 0;
            v19 = v17 - 2;
          }
        }
        else if ( (v17 & 1) != 0 )
        {
          v18 = 1;
          v19 = v17 ^ 1;
        }
        else
        {
          v18 = 0;
          v19 = v17 - 4;
          if ( (((_BYTE)v17 - 4) & 2) == 0 )
          {
            v19 = v17 - 6;
          }
        }
        if ( v19 == v17 )
        {
LABEL_29:
          v2 = a1;
          RtlpWaitOnCriticalSection(a1, v17);
          v5 = 1;
          if ( v35 && v3 > 0x64 )
          {
            --v3;
          }
          goto LABEL_5;
        }
        if ( v17 == _InterlockedCompareExchange(p_LockCount, v19, v17) )
        {
          if ( v18 )
          {
            goto LABEL_15;
          }
          v4 = 1;
          v17 = v19;
          goto LABEL_29;
        }
        v23 = v9;
        if ( v9 )
        {
          if ( v9 < 0x1FFF )
          {
            v23 = 2 * v9;
          }
        }
        else
        {
          if ( NtCurrentTeb()->ProcessEnvironmentBlock->NumberOfProcessors == 1 )
          {
            goto LABEL_52;
          }
          v23 = 64;
        }
        v9 = v23;
        v24 = __rdtsc();
        v25 = 10 * (((v23 - 1) & (unsigned int)v24) + v23) / SharedUserData.CyclesPerYield;
        for ( j = 0; j < v25; ++j )
        {
          _mm_pause();
        }
LABEL_52:
        p_LockCount = &a1->LockCount;
      }
    }
    __asm { mwaitx  rax, rcx, rbx }
  }
LABEL_15:
  v2 = a1;
LABEL_16:
  if ( v35 )
  {
    if ( !v5 && v3 < 0x7D0 )
    {
      LODWORD(v3) = v3 + 1;
    }
    v20 = (LODWORD(v2->SpinCount) ^ (v3 ^ LODWORD(v2->SpinCount)) & 0xFFFFFF) & 0xFF000000;
    if ( NtCurrentPeb()->NumberOfProcessors != 1 )
    {
      v20 = LODWORD(v2->SpinCount) ^ (v3 ^ LODWORD(v2->SpinCount)) & 0xFFFFFF;
    }
    v2->SpinCount = v20;
  }
  result = 0LL;
  v2->OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
  v2->RecursionCount = 1;
  return result;
}
