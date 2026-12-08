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
  signed __int64 Exchange; // rax
  int v14; // edx
  int v15; // ett
  unsigned __int8 *v16; // rcx
  _DWORD *SharedData; // rdx
  _BYTE *v18; // rdx
  _DWORD *v19; // rdx
  _TP_POOL *v20; // rdi
  int v21; // ecx
  __int64 Value_low; // r8
  signed __int32 NodeStatus; // eax
  __int64 j; // rdx
  _RTL_SRWLOCK *v25; // r14
  _RTL_SRWLOCK *v26; // rbx
  volatile signed __int32 *v27; // rbp
  char *v28; // r8
  volatile signed __int32 **v29; // rcx
  _RTL_SRWLOCK **v30; // rax
  __int64 (__fastcall *v31)(_RTL_SRWLOCK *); // rax
  signed __int32 v32; // edx
  signed __int32 v33; // ett
  unsigned int ActiveProcessorCount; // eax
  int v35; // r8d
  __int64 *ThreadPoolData; // rax
  __int64 v37; // rax
  int v38; // ecx
  signed __int64 v39; // rtt
  signed __int64 v41; // [rsp+20h] [rbp-B8h]
  _DWORD Fields[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v43; // [rsp+48h] [rbp-90h]
  __int128 v44; // [rsp+50h] [rbp-88h]
  unsigned __int64 v45; // [rsp+60h] [rbp-78h]
  _RTL_SRWLOCK *v46; // [rsp+68h] [rbp-70h]
  unsigned __int64 v47; // [rsp+70h] [rbp-68h]
  unsigned __int64 v48; // [rsp+78h] [rbp-60h]
  unsigned __int64 v49; // [rsp+80h] [rbp-58h]
  __int128 v50; // [rsp+90h] [rbp-48h]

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
  LODWORD(Exchange) = BaseAddress[29].0;
  do
  {
    v14 = Exchange & 1;
    v15 = Exchange;
    LODWORD(Exchange) = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&BaseAddress[29],
                          (Exchange + 2) & 0xFFFFFFFE,
                          Exchange);
  }
  while ( v15 != (_DWORD)Exchange );
  if ( !v14 )
  {
    return Exchange;
  }
  _InterlockedAdd((volatile signed __int32 *)BaseAddress, 2u);
  v50 = 0LL;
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
    v45 = BaseAddress[18].Value;
    v46 = BaseAddress + 25;
    v47 = BaseAddress[10].Value;
    v48 = BaseAddress[11].Value;
    v49 = BaseAddress[13].Value;
    Fields[0] = 0;
    Fields[1] = 471859200;
    v43 = 0LL;
    v44 = 0LL;
    v19 = NtCurrentPeb()->SharedData;
    if ( v19 && *v19 )
    {
      v16 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
    }
    NtTraceEvent((HANDLE)*v16, 0x20402u, 0x28u, Fields);
  }
  v20 = (_TP_POOL *)BaseAddress[18].Value;
  v21 = (int)BaseAddress[24].0;
  if ( !v20 )
  {
    v20 = (_TP_POOL *)TppPoolpGlobalPool;
  }
  if ( v20 == TppPoolpSerializedPool )
  {
    v21 = 1;
  }
  Value_low = LODWORD(BaseAddress[26].Value);
  _m_prefetchw((const void *)&v20->NodeStatus);
  NodeStatus = v20->NodeStatus;
  do
  {
    if ( NodeStatus == -2 )
    {
      v32 = Value_low;
      goto LABEL_49;
    }
    if ( NodeStatus == (_DWORD)Value_low || NodeStatus == -1 )
    {
      break;
    }
    v32 = -1;
LABEL_49:
    v33 = NodeStatus;
    NodeStatus = _InterlockedCompareExchange(&v20->NodeStatus, v32, NodeStatus);
  }
  while ( v33 != NodeStatus );
  j = v21;
  v25 = BaseAddress + 27;
  v26 = (_RTL_SRWLOCK *)&v20->TaskQueue[v21][Value_low];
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
  if ( !v20 || (ActiveProcessorCount = v20->SelectedCpuSetCount) == 0 )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  if ( v20->LastProcCount != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive(&v20->Lock);
    TppAdjustRunningThreadGoalWithLock(v20);
    RtlReleaseSRWLockExclusive(&v20->Lock);
  }
  v35 = 0;
  ThreadPoolData = (__int64 *)NtCurrentTeb()->ThreadPoolData;
  if ( ThreadPoolData )
  {
    v37 = *ThreadPoolData;
    if ( *(_TP_POOL **)(v37 + 48) == v20 && *(_DWORD *)(v37 + 128) == 3 )
    {
      *(_DWORD *)(v37 + 128) = 4;
      v35 = 1;
    }
  }
  _m_prefetchw((const void *)&v20->QueueState);
  Exchange = v20->QueueState.Exchange;
  LODWORD(v41) = Exchange;
  do
  {
    if ( (v41 & 0xFFFF0000) != 0 || v35 )
    {
      v38 = 0;
    }
    else
    {
      v38 = 1;
      LODWORD(v41) = (unsigned __int16)v41 | ((v41 & 0xFFFF0000) + 0x10000);
    }
    v39 = Exchange;
    HIDWORD(v41) = HIDWORD(Exchange) + 1;
    Exchange = _InterlockedCompareExchange64(&v20->QueueState.Exchange, v41, Exchange);
    LODWORD(v41) = Exchange;
  }
  while ( v39 != Exchange );
  if ( v38 )
  {
    LODWORD(Exchange) = NtReleaseWorkerFactoryWorker(v20->WorkerFactory);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress, 0xFFFFFFFF) == 1 )
  {
    v31 = *(__int64 (__fastcall **)(_RTL_SRWLOCK *))BaseAddress[1].Value;
    if ( (char *)v31 == (char *)TppSimplepFree )
    {
      TppCleanupGroupMemberDestroy(BaseAddress);
      LODWORD(Exchange) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, BaseAddress);
    }
    else if ( (char *)v31 == (char *)TppFreeWait )
    {
      LODWORD(Exchange) = TppFreeWait((__int64)BaseAddress);
    }
    else if ( (char *)v31 == (char *)TppAlpcpFree )
    {
      LODWORD(Exchange) = TppAlpcpFree((__int64)BaseAddress);
    }
    else
    {
      LODWORD(Exchange) = v31(BaseAddress);
    }
  }
  return Exchange;
}
