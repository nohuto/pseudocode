/*
 * XREFs of TppWorkPost
 * Callers:
 *     TpPostWork
 *     TppSingleTimerExpiration
 *     TpSimpleTryPost
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtReleaseWorkerFactoryWorker
 *     NtTraceEvent
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     TppAlpcpFree
 *     TppCleanupGroupMemberDestroy
 *     TppFreeWait
 *     ZwAlertThreadByThreadId
 */

int __fastcall TppWorkPost(_RTL_SRWLOCK *BaseAddress, volatile signed __int32 **a2)
{
  char v3; // bp
  unsigned __int64 Value; // rdi
  unsigned __int64 v5; // rbx
  volatile signed __int32 *v6; // r8
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // ecx
  bool v9; // zf
  signed __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  signed __int64 v13; // rax
  int v14; // edx
  int v15; // ett
  unsigned __int8 *v16; // rcx
  _DWORD *SharedData; // rdx
  _BYTE *v18; // rdx
  _DWORD *v19; // rdx
  __int64 v20; // rdi
  int v21; // ecx
  __int64 Value_low; // r8
  signed __int32 v23; // eax
  __int64 j; // rdx
  _RTL_SRWLOCK *v25; // r14
  _RTL_SRWLOCK *v26; // rbx
  volatile signed __int32 *v27; // rbp
  char *v28; // r8
  volatile signed __int32 **v29; // rcx
  _RTL_SRWLOCK **v30; // rax
  LOGICAL (__fastcall *v31)(__int64); // rax
  signed __int32 v32; // edx
  signed __int32 v33; // ett
  unsigned int ActiveProcessorCount; // eax
  int v35; // r8d
  __int64 *ThreadPoolData; // rax
  __int64 v37; // rax
  int v38; // ecx
  signed __int64 v39; // rdx
  signed __int64 v40; // rtt
  signed __int64 v42; // [rsp+20h] [rbp-B8h]
  _DWORD Fields[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v44; // [rsp+48h] [rbp-90h]
  __int128 v45; // [rsp+50h] [rbp-88h]
  unsigned __int64 v46; // [rsp+60h] [rbp-78h]
  _RTL_SRWLOCK *v47; // [rsp+68h] [rbp-70h]
  unsigned __int64 v48; // [rsp+70h] [rbp-68h]
  unsigned __int64 v49; // [rsp+78h] [rbp-60h]
  unsigned __int64 v50; // [rsp+80h] [rbp-58h]
  __int128 v51; // [rsp+90h] [rbp-48h]

  v3 = 0;
  _m_prefetchw(&BaseAddress[7]);
  Value = BaseAddress[7].Value;
  do
  {
    if ( v3 )
    {
      RtlReleaseSRWLockExclusive(BaseAddress + 8);
      v3 = 0;
    }
    v5 = (Value + 1) ^ (Value ^ (Value + 1)) & 0xF000000000000000uLL;
    if ( ((Value + 1) & 0xFFFFFFFFFFFFFFFLL) == 0 && ((Value >> 60) & 8) != 0 )
    {
      v6 = (volatile signed __int32 *)&BaseAddress[8];
      v5 &= ~0x8000000000000000uLL;
      v3 = 1;
      SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( i = 0; i < 8; ++i )
        {
          a2 = (volatile signed __int32 **)&SchedulerSharedDataSlot[8 * i];
          if ( !*a2 )
          {
            if ( a2 )
            {
              *a2 = v6;
            }
            break;
          }
        }
      }
      if ( _interlockedbittestandset64(v6, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&BaseAddress[8], (__int64)a2);
      }
    }
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&BaseAddress[7], v5, Value);
    v9 = Value == v10;
    Value = v10;
  }
  while ( !v9 );
  if ( v3 )
  {
    v11 = BaseAddress[9].Value;
    BaseAddress[9].Value = 0LL;
    RtlReleaseSRWLockExclusive(BaseAddress + 8);
    if ( v11 )
    {
      do
      {
        v12 = *(_QWORD *)v11;
        ZwAlertThreadByThreadId(*(HANDLE *)(v11 + 8));
        v11 = v12;
      }
      while ( v12 );
    }
  }
  _m_prefetchw(&BaseAddress[29]);
  LODWORD(v13) = BaseAddress[29].0;
  do
  {
    v14 = v13 & 1;
    v15 = v13;
    LODWORD(v13) = _InterlockedCompareExchange((volatile signed __int32 *)&BaseAddress[29], (v13 + 2) & 0xFFFFFFFE, v13);
  }
  while ( v15 != (_DWORD)v13 );
  if ( !v14 )
  {
    return v13;
  }
  _InterlockedAdd((volatile signed __int32 *)BaseAddress, 2u);
  v51 = 0LL;
  BaseAddress[16].0 = *($2F38BEDF952D5DA5F266621B11247D04 *)NtCurrentTeb()->WorkingOnBehalfTicket;
  v16 = (_BYTE *)(&SharedUserData + 902);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v18 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v18 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v18 )
  {
    v46 = BaseAddress[18].Value;
    v47 = BaseAddress + 25;
    v48 = BaseAddress[10].Value;
    v49 = BaseAddress[11].Value;
    v50 = BaseAddress[13].Value;
    Fields[0] = 0;
    Fields[1] = 471859200;
    v44 = 0LL;
    v45 = 0LL;
    v19 = NtCurrentPeb()->SharedData;
    if ( v19 && *v19 )
    {
      v16 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
    }
    NtTraceEvent((HANDLE)*v16, 0x20402u, 0x28u, Fields);
  }
  v20 = BaseAddress[18].Value;
  v21 = (int)BaseAddress[24].0;
  if ( !v20 )
  {
    v20 = TppPoolpGlobalPool;
  }
  if ( (PVOID)v20 == TppPoolpSerializedPool )
  {
    v21 = 1;
  }
  Value_low = LODWORD(BaseAddress[26].Value);
  _m_prefetchw((const void *)(v20 + 428));
  v23 = *(_DWORD *)(v20 + 428);
  do
  {
    if ( v23 == -2 )
    {
      v32 = Value_low;
      goto LABEL_49;
    }
    if ( v23 == (_DWORD)Value_low || v23 == -1 )
    {
      break;
    }
    v32 = -1;
LABEL_49:
    v33 = v23;
    v23 = _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 428), v32, v23);
  }
  while ( v33 != v23 );
  j = v21;
  v25 = BaseAddress + 27;
  v26 = (_RTL_SRWLOCK *)(*(_QWORD *)(v20 + 8LL * v21 + 16) + 24 * Value_low);
  v27 = (volatile signed __int32 *)&v26[2];
  v28 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v28 )
  {
    for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
    {
      v29 = (volatile signed __int32 **)&v28[8 * (unsigned int)j];
      if ( !*v29 )
      {
        if ( v29 )
        {
          *v29 = v27;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64(v27, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v26[2], j);
  }
  v30 = (_RTL_SRWLOCK **)v26[1].Value;
  if ( *v30 != v26 )
  {
    __fastfail(3u);
  }
  v25->Value = (unsigned __int64)v26;
  BaseAddress[28].Value = (unsigned __int64)v30;
  *v30 = v25;
  v26[1].Value = (unsigned __int64)v25;
  RtlReleaseSRWLockExclusive(v26 + 2);
  if ( !v20 || (ActiveProcessorCount = *(_DWORD *)(v20 + 440)) == 0 )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  if ( *(_DWORD *)(v20 + 424) != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v20 + 72));
    TppAdjustRunningThreadGoalWithLock(v20);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v20 + 72));
  }
  v35 = 0;
  ThreadPoolData = (__int64 *)NtCurrentTeb()->ThreadPoolData;
  if ( ThreadPoolData )
  {
    v37 = *ThreadPoolData;
    if ( *(_QWORD *)(v37 + 48) == v20 && *(_DWORD *)(v37 + 128) == 3 )
    {
      *(_DWORD *)(v37 + 128) = 4;
      v35 = 1;
    }
  }
  _m_prefetchw((const void *)(v20 + 8));
  v13 = *(_QWORD *)(v20 + 8);
  LODWORD(v42) = v13;
  do
  {
    HIDWORD(v42) = HIDWORD(v13) + 1;
    if ( (v42 & 0xFFFF0000) != 0 || v35 )
    {
      v38 = 0;
    }
    else
    {
      v38 = 1;
      LODWORD(v42) = (unsigned __int16)v42 | ((v42 & 0xFFFF0000) + 0x10000);
    }
    v39 = v42;
    v40 = v13;
    v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8), v42, v13);
    LODWORD(v42) = v13;
  }
  while ( v40 != v13 );
  if ( v38 )
  {
    LODWORD(v13) = NtReleaseWorkerFactoryWorker(*(HANDLE *)(v20 + 56));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress, 0xFFFFFFFF) == 1 )
  {
    v31 = *(LOGICAL (__fastcall **)(__int64))BaseAddress[1].Value;
    if ( (char *)v31 == (char *)TppSimplepFree )
    {
      TppCleanupGroupMemberDestroy(BaseAddress, v39);
      LODWORD(v13) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, BaseAddress);
    }
    else if ( v31 == TppFreeWait )
    {
      LODWORD(v13) = TppFreeWait((__int64)BaseAddress);
    }
    else if ( v31 == TppAlpcpFree )
    {
      LODWORD(v13) = TppAlpcpFree((__int64)BaseAddress);
    }
    else
    {
      LODWORD(v13) = v31((__int64)BaseAddress);
    }
  }
  return v13;
}
