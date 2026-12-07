/*
 * XREFs of RtlSleepConditionVariableSRW
 * Callers:
 *     _LdrpInitialize
 *     TpTrimPools
 * Callees:
 *     NtSetInformationThread
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockShared
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpWakeConditionVariable
 *     RtlReleaseSRWLockShared
 *     ZwAlertThreadByThreadIdEx
 */

NTSTATUS RtlSleepConditionVariableSRW(
        PRTL_CONDITION_VARIABLE ConditionVariable,
        PRTL_SRWLOCK SRWLock,
        PLARGE_INTEGER Timeout,
        ULONG Flags)
{
  unsigned int v4; // esi
  unsigned __int64 Value; // rdi
  ULONG v8; // r15d
  void *UniqueThread; // rcx
  signed __int32 v10; // eax
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rax
  signed __int64 v13; // rax
  signed __int64 v14; // rax
  char *SchedulerSharedDataSlot; // rcx
  unsigned int i; // edx
  char *v17; // r12
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  signed __int64 v22; // rax
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r8
  NTSTATUS v25; // ebx
  signed __int8 v26; // cf
  char *v27; // rdx
  PRTL_SRWLOCK *v28; // rcx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  int j; // edx
  __int64 v33; // rcx
  signed __int64 v34; // rdx
  signed __int64 v35; // rtt
  _QWORD *v36; // r9
  __int64 v37; // r8
  __int64 v38; // rax
  _RTL_SRWLOCK *v39; // r9
  bool v40; // zf
  signed __int64 v41; // rax
  __int64 v42; // r12
  void *v43; // rcx
  signed __int64 v44; // rax
  unsigned __int64 v45; // rax
  signed __int64 v46; // rdx
  unsigned __int64 v47; // rtt
  signed __int64 v48; // rax
  unsigned __int64 v49; // rcx
  char v50; // di
  _QWORD *v51; // r8
  unsigned __int64 v52; // r10
  unsigned __int64 v53; // r9
  signed __int64 v54; // rtt
  unsigned __int64 v55; // rtt
  _QWORD *v56; // rax
  PRTL_SRWLOCK v57; // [rsp+20h] [rbp-50h]
  _QWORD ThreadInformation[3]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v59[4]; // [rsp+40h] [rbp-30h] BYREF
  int v60; // [rsp+60h] [rbp-10h]
  signed __int32 v61; // [rsp+64h] [rbp-Ch] BYREF
  PRTL_SRWLOCK v62; // [rsp+68h] [rbp-8h]

  v4 = 0;
  v60 = 0;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  _m_prefetchw(ConditionVariable);
  Value = ConditionVariable->Value;
  v8 = Flags & 1;
  v61 = 2;
  v59[2] = 0LL;
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v10 = 2;
  if ( (Flags & 1) == 0 )
  {
    v10 = 3;
  }
  v59[3] = UniqueThread;
  v61 = v10;
  v62 = SRWLock;
  while ( 1 )
  {
    v11 = (unsigned __int64)v59 | Value & 0xF;
    v12 = v59;
    v59[0] = Value & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (Value & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v12 = 0LL;
    }
    v59[1] = v12;
    if ( (Value & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v11 |= 8uLL;
    }
    v13 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v11, Value);
    if ( Value == v13 )
    {
      break;
    }
    Value = v13;
  }
  if ( (Flags & 1) != 0 )
  {
    RtlReleaseSRWLockShared(SRWLock);
  }
  else
  {
    v14 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, 1LL);
    if ( v14 != 1 )
    {
      do
      {
        if ( (v14 & 4) != 0 || (v33 = 3LL, (v14 & 2) == 0) )
        {
          v33 = -1LL;
        }
        v34 = v33 + v14;
        v35 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v33 + v14, v14);
      }
      while ( v35 != v14 );
      if ( v33 == 3 )
      {
        v57 = SRWLock;
        while ( 1 )
        {
          while ( (v34 & 1) != 0 )
          {
            v44 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v34 - 4, v34);
            v40 = v34 == v44;
            v34 = v44;
            if ( v40 )
            {
              goto LABEL_12;
            }
          }
          v36 = (_QWORD *)(v34 & 0xFFFFFFFFFFFFFFF0uLL);
          v37 = *(_QWORD *)((v34 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v37 )
          {
            do
            {
              v56 = v36;
              v36 = (_QWORD *)*v36;
              v36[2] = v56;
              v37 = v36[1];
            }
            while ( !v37 );
            if ( v36 != (_QWORD *)(v34 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v34 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v37;
            }
          }
          if ( (*(_DWORD *)(v37 + 36) & 1) != 0 )
          {
            v38 = *(_QWORD *)(v37 + 16);
            if ( v38 )
            {
              break;
            }
          }
          v39 = 0LL;
          v57 = 0LL;
          v41 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, v34);
          v40 = v34 == v41;
          v34 = v41;
          if ( v40 )
          {
            goto LABEL_64;
          }
        }
        *(_QWORD *)((v34 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v38;
        *(_QWORD *)(v37 + 16) = 0LL;
        _InterlockedAnd64((volatile signed __int64 *)SRWLock, 0xFFFFFFFFFFFFFFFBuLL);
        v39 = v57;
        do
        {
LABEL_64:
          v42 = *(_QWORD *)(v37 + 16);
          v43 = *(void **)(v37 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v37 + 36), 2u);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)(v37 + 36), 1u) )
          {
            ZwAlertThreadByThreadIdEx(v43, v39);
          }
          v39 = v57;
          v37 = v42;
        }
        while ( v42 );
      }
    }
LABEL_12:
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        v17 = &SchedulerSharedDataSlot[8 * i];
        if ( (*(_QWORD *)v17 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)SRWLock & 0x7FFFFFFFFFFFFFFCLL) )
        {
          if ( v17 )
          {
            *v17 |= 2u;
            if ( v17[7] < 0 )
            {
              ThreadInformation[1] = 0LL;
              ThreadInformation[0] = (v17 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
              NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
            }
            *(_QWORD *)v17 = 0LL;
          }
          break;
        }
      }
    }
  }
  if ( (((unsigned __int8)Value ^ (unsigned __int8)v11) & 8) != 0 )
  {
    v18 = v11;
    while ( 1 )
    {
      v19 = v18 & 0xFFFFFFFFFFFFFFF0uLL;
      v20 = (_QWORD *)v19;
      if ( !*(_QWORD *)(v19 + 8) )
      {
        do
        {
          v21 = v20;
          v20 = (_QWORD *)*v20;
          v20[2] = v21;
        }
        while ( !v20[1] );
      }
      *(_QWORD *)(v19 + 8) = v20[1];
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v19, v11);
      v18 = v22;
      if ( v11 == v22 )
      {
        break;
      }
      v11 = v22;
      if ( (v22 & 7) != 0 )
      {
        RtlpWakeConditionVariable((volatile __int64 *)ConditionVariable, v22, 0);
        break;
      }
    }
  }
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    if ( SharedUserData.ProcessorFeatures[35] )
    {
      v23 = __rdtsc();
      v24 = v23 + (unsigned int)ConditionVariableSpinCycleCount;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (v61 & 2) == 0 )
        {
          break;
        }
        v30 = v23;
        v31 = __rdtsc();
        v23 = v31;
        if ( v31 < v30 || v31 >= v24 )
        {
          break;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    else
    {
      for ( j = 0; (v61 & 2) != 0 && j != ConditionVariableSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield; ++j )
      {
        _mm_pause();
      }
    }
  }
  v25 = 0;
  v26 = _interlockedbittestandreset(&v61, 1u);
  if ( !v26 )
  {
    _InterlockedOr(&v61, 4u);
LABEL_31:
    if ( (v61 & 4) != 0 )
    {
      goto LABEL_32;
    }
    goto LABEL_71;
  }
  v25 = NtWaitForAlertByThreadId(SRWLock, Timeout);
  if ( v25 != STATUS_TIMEOUT )
  {
    goto LABEL_31;
  }
LABEL_71:
  v45 = ConditionVariable->Value;
  do
  {
    while ( 1 )
    {
      if ( !v45 || (v45 & 7) == 7 )
      {
        goto LABEL_95;
      }
      if ( (v45 & 8) == 0 )
      {
        break;
      }
      v55 = v45;
      v45 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v45 | 7, v45);
      if ( v55 == v45 )
      {
        goto LABEL_95;
      }
    }
    v46 = v45 + 8;
    v47 = v45;
    v45 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v45 + 8, v45);
  }
  while ( v47 != v45 );
  v48 = v46;
  v49 = v46 & 0xFFFFFFFFFFFFFFF0uLL;
  v50 = 0;
  while ( 2 )
  {
    v51 = 0LL;
    v52 = v49;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v49 )
        {
          if ( v52 )
          {
            *(_QWORD *)(v52 + 8) = v51;
          }
          if ( !v50 )
          {
            _InterlockedOr(&v61, 2u);
          }
          RtlpWakeConditionVariable((volatile __int64 *)ConditionVariable, v46, 0);
          if ( v50 )
          {
            goto LABEL_91;
          }
          v26 = _interlockedbittestandreset(&v61, 1u);
          if ( !v26 )
          {
            goto LABEL_91;
          }
          do
          {
LABEL_95:
            NtWaitForAlertByThreadId(SRWLock, 0LL);
          }
          while ( (v61 & 4) == 0 );
LABEL_32:
          v25 = 0;
          goto LABEL_33;
        }
        v53 = *(_QWORD *)v49;
        if ( (_QWORD *)v49 == v59 )
        {
          break;
        }
        *(_QWORD *)(v49 + 16) = v51;
        v51 = (_QWORD *)v49;
        v49 = v53;
      }
      if ( !v51 )
      {
        break;
      }
      _interlockedbittestandset((volatile signed __int32 *)(v49 + 36), 2u);
      *v51 = v53;
      v50 = 1;
      if ( v53 )
      {
        *(_QWORD *)(v53 + 16) = v51;
      }
      v49 = v53;
    }
    v46 = *(_QWORD *)v49;
    if ( v53 )
    {
      v46 = v48 ^ (v48 ^ v53) & 0xFFFFFFFFFFFFFFF0uLL;
    }
    v54 = v48;
    v48 = _InterlockedCompareExchange64((volatile signed __int64 *)ConditionVariable, v46, v48);
    if ( v54 != v48 )
    {
      v46 = v48;
      goto LABEL_94;
    }
    _interlockedbittestandset((volatile signed __int32 *)(v49 + 36), 2u);
    v50 = 1;
    v48 = v46;
    if ( v53 )
    {
LABEL_94:
      v49 = v48 & 0xFFFFFFFFFFFFFFF0uLL;
      continue;
    }
    break;
  }
LABEL_91:
  if ( v25 != STATUS_TIMEOUT )
  {
    goto LABEL_32;
  }
LABEL_33:
  if ( v8 )
  {
    RtlAcquireSRWLockShared(SRWLock);
  }
  else
  {
    v27 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( v27 )
    {
      while ( v4 < 8 )
      {
        v28 = (PRTL_SRWLOCK *)&v27[8 * v4];
        if ( !*v28 )
        {
          if ( v28 )
          {
            *v28 = SRWLock;
          }
          break;
        }
        ++v4;
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)SRWLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)SRWLock, (__int64)v27);
    }
  }
  return v25;
}
