/*
 * XREFs of TppBarrierAdjust
 * Callers:
 *     TpCancelAsyncIoOperation
 *     TpDisassociateCallback
 *     TppCallbackEpilog
 *     TppCancelWait
 *     TppExecuteWaitCallback
 *     TppIopCancelPendingCallbacks
 *     TppJobpExecuteCallback
 *     TppWaitCompletion
 *     TppWorkCancelPendingCallbacks
 *     TppWorkUnposted
 *     TppWorkWait
 *     TpReleaseCleanupGroupMembers
 *     TpReleaseWait
 *     TpSetWaitEx
 *     TpStartAsyncIoOperation
 *     TpWaitForAlpcCompletion
 *     TpWaitForIoCompletion
 *     TpWaitForJobNotification
 *     TpWaitForTimer
 * Callees:
 *     NtSetInformationThread
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockShared
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockShared
 *     ZwAlertThreadByThreadId
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall TppBarrierAdjust(_RTL_SRWLOCK *a1, int a2, int a3)
{
  char v3; // r15
  char v4; // bp
  unsigned __int64 Value; // rdi
  __int64 v8; // r12
  _RTL_SRWLOCK *v9; // rbp
  signed __int64 v10; // rax
  char *SchedulerSharedDataSlot; // rcx
  __int64 v12; // rbp
  unsigned int i; // edx
  char *v14; // rbx
  char *v15; // rdx
  unsigned __int64 v16; // rbx
  volatile signed __int32 *v17; // r8
  char *v18; // r9
  unsigned int j; // ecx
  bool v20; // zf
  struct _TEB *v21; // rax
  unsigned __int64 v22; // rbx
  _RTL_SRWLOCK *v23; // rsi
  signed __int64 v24; // rax
  char *v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rsi
  char *v28; // rdi
  unsigned __int64 v29; // rdi
  signed __int64 v30; // rax
  signed __int64 v31; // rdx
  __int64 v32; // rcx
  signed __int64 v33; // rdx
  signed __int64 v34; // rtt
  _RTL_SRWLOCK *v35; // rbp
  _QWORD *v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  signed __int64 v39; // rax
  __int64 v40; // rcx
  signed __int64 v41; // rdx
  signed __int64 v42; // rtt
  _RTL_SRWLOCK *v43; // r14
  _QWORD *v44; // r9
  __int64 v45; // rcx
  __int64 v46; // rax
  signed __int64 v47; // rax
  __int64 v48; // rdi
  void *v49; // rax
  __int64 v50; // rbx
  void *v51; // rax
  signed __int64 v52; // rax
  signed __int64 v53; // rax
  _QWORD *v54; // rax
  _QWORD *v55; // rax
  _QWORD v57[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD ThreadInformation[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v59; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0;
  v59 = 0LL;
  v4 = 0;
  _m_prefetchw(a1);
  Value = a1->Value;
  v8 = a2;
  do
  {
    if ( v4 )
    {
      v9 = a1 + 1;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&a1[1], 0LL, 1LL);
      if ( v10 != 1 )
      {
        do
        {
          if ( (v10 & 4) != 0 || (v40 = 3LL, (v10 & 2) == 0) )
          {
            v40 = -1LL;
          }
          v41 = v40 + v10;
          v42 = v10;
          v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v40 + v10, v10);
        }
        while ( v42 != v10 );
        if ( v40 == 3 )
        {
          v43 = a1 + 1;
          while ( 1 )
          {
            while ( (v41 & 1) != 0 )
            {
              v53 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v41 - 4, v41);
              v20 = v41 == v53;
              v41 = v53;
              if ( v20 )
              {
                goto LABEL_4;
              }
            }
            v44 = (_QWORD *)(v41 & 0xFFFFFFFFFFFFFFF0uLL);
            v45 = *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
            if ( !v45 )
            {
              do
              {
                v55 = v44;
                v44 = (_QWORD *)*v44;
                v44[2] = v55;
                v45 = v44[1];
              }
              while ( !v45 );
              if ( v44 != (_QWORD *)(v41 & 0xFFFFFFFFFFFFFFF0uLL) )
              {
                *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v45;
              }
            }
            if ( (*(_DWORD *)(v45 + 36) & 1) != 0 )
            {
              v46 = *(_QWORD *)(v45 + 16);
              if ( v46 )
              {
                break;
              }
            }
            v43 = 0LL;
            v47 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, v41);
            v20 = v41 == v47;
            v41 = v47;
            if ( v20 )
            {
              goto LABEL_70;
            }
          }
          *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v46;
          *(_QWORD *)(v45 + 16) = 0LL;
          _InterlockedAnd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFBuLL);
          do
          {
LABEL_70:
            v50 = *(_QWORD *)(v45 + 16);
            v51 = *(void **)(v45 + 24);
            _interlockedbittestandset((volatile signed __int32 *)(v45 + 36), 2u);
            if ( !_interlockedbittestandreset((volatile signed __int32 *)(v45 + 36), 1u) )
            {
              ZwAlertThreadByThreadIdEx(v51, v43);
            }
            v45 = v50;
          }
          while ( v50 );
        }
      }
LABEL_4:
      SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        v12 = (unsigned __int64)v9 & 0x7FFFFFFFFFFFFFFCLL;
        for ( i = 0; i < 8; ++i )
        {
          v14 = &SchedulerSharedDataSlot[8 * i];
          if ( (*(_QWORD *)v14 & 0x7FFFFFFFFFFFFFFCLL) == v12 )
          {
            if ( v14 )
            {
              *v14 |= 2u;
              if ( v14[7] < 0 )
              {
                v57[1] = 0LL;
                v57[0] = (v14 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
                NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, v57, 0x10u);
              }
              *(_QWORD *)v14 = 0LL;
            }
            break;
          }
        }
      }
      v4 = 0;
    }
    else if ( v3 )
    {
      RtlReleaseSRWLockShared(a1 + 1);
      v3 = 0;
    }
    v15 = (char *)((v8 + Value) & 0xFFFFFFFFFFFFFFFLL);
    v16 = (v8 + Value) ^ (Value ^ (v8 + Value)) & 0xF000000000000000uLL;
    if ( v15 == 0LL && ((Value >> 60) & 8) != 0 )
    {
      v17 = (volatile signed __int32 *)&a1[1];
      v16 &= ~0x8000000000000000uLL;
      v4 = 1;
      v18 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v18 )
      {
        for ( j = 0; j < 8; ++j )
        {
          v15 = &v18[8 * j];
          if ( !*(_QWORD *)v15 )
          {
            if ( v15 )
            {
              *(_QWORD *)v15 = v17;
            }
            break;
          }
        }
      }
      if ( _interlockedbittestandset64(v17, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&a1[1], (__int64)v15);
      }
    }
    else if ( a3 && v15 )
    {
      v16 |= 0x8000000000000000uLL;
      v3 = 1;
      RtlAcquireSRWLockShared(a1 + 1);
    }
    v21 = (struct _TEB *)_InterlockedCompareExchange64((volatile signed __int64 *)a1, v16, Value);
    v20 = Value == (_QWORD)v21;
    Value = (unsigned __int64)v21;
  }
  while ( !v20 );
  if ( v4 )
  {
    v22 = a1[2].Value;
    a1[2].Value = 0LL;
    v23 = a1 + 1;
    v24 = _InterlockedCompareExchange64((volatile signed __int64 *)v23, 0LL, 1LL);
    if ( v24 != 1 )
    {
      do
      {
        if ( (v24 & 4) != 0 || (v32 = 3LL, (v24 & 2) == 0) )
        {
          v32 = -1LL;
        }
        v33 = v32 + v24;
        v34 = v24;
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)v23, v32 + v24, v24);
      }
      while ( v34 != v24 );
      if ( v32 == 3 )
      {
        v35 = v23;
        while ( 1 )
        {
          while ( (v33 & 1) != 0 )
          {
            v52 = _InterlockedCompareExchange64((volatile signed __int64 *)v23, v33 - 4, v33);
            v20 = v33 == v52;
            v33 = v52;
            if ( v20 )
            {
              goto LABEL_25;
            }
          }
          v36 = (_QWORD *)(v33 & 0xFFFFFFFFFFFFFFF0uLL);
          v37 = *(_QWORD *)((v33 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v37 )
          {
            do
            {
              v54 = v36;
              v36 = (_QWORD *)*v36;
              v36[2] = v54;
              v37 = v36[1];
            }
            while ( !v37 );
            if ( v36 != (_QWORD *)(v33 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v33 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v37;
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
          v35 = 0LL;
          v39 = _InterlockedCompareExchange64((volatile signed __int64 *)v23, 0LL, v33);
          v20 = v33 == v39;
          v33 = v39;
          if ( v20 )
          {
            goto LABEL_65;
          }
        }
        *(_QWORD *)((v33 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v38;
        *(_QWORD *)(v37 + 16) = 0LL;
        _InterlockedAnd64((volatile signed __int64 *)v23, 0xFFFFFFFFFFFFFFFBuLL);
        do
        {
LABEL_65:
          v48 = *(_QWORD *)(v37 + 16);
          v49 = *(void **)(v37 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v37 + 36), 2u);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)(v37 + 36), 1u) )
          {
            ZwAlertThreadByThreadIdEx(v49, v35);
          }
          v37 = v48;
        }
        while ( v48 );
      }
    }
LABEL_25:
    v21 = NtCurrentTeb();
    v25 = (char *)v21->SchedulerSharedDataSlot;
    if ( v25 )
    {
      v26 = 0;
      v27 = (unsigned __int64)v23 & 0x7FFFFFFFFFFFFFFCLL;
      while ( v26 < 8 )
      {
        v28 = &v25[8 * v26];
        v21 = (struct _TEB *)(*(_QWORD *)v28 & 0x7FFFFFFFFFFFFFFCLL);
        if ( v21 == (struct _TEB *)v27 )
        {
          if ( v28 )
          {
            *v28 |= 2u;
            if ( v28[7] < 0 )
            {
              ThreadInformation[1] = 0LL;
              ThreadInformation[0] = (v28 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
              LODWORD(v21) = NtSetInformationThread(
                               (HANDLE)0xFFFFFFFFFFFFFFFELL,
                               ThreadUpdateLockOwnership,
                               ThreadInformation,
                               0x10u);
            }
            *(_QWORD *)v28 = 0LL;
          }
          break;
        }
        ++v26;
      }
    }
    if ( v22 )
    {
      do
      {
        v29 = *(_QWORD *)v22;
        LODWORD(v21) = ZwAlertThreadByThreadId(*(HANDLE *)(v22 + 8));
        v22 = v29;
      }
      while ( v29 );
    }
  }
  else if ( v3 )
  {
    *((_QWORD *)&v59 + 1) = NtCurrentTeb()->ClientId.UniqueThread;
    _m_prefetchw(&a1[2]);
    v30 = a1[2].Value;
    do
    {
      v31 = v30;
      *(_QWORD *)&v59 = v30;
      v30 = _InterlockedCompareExchange64((volatile signed __int64 *)&a1[2], (signed __int64)&v59, v30);
    }
    while ( v30 != v31 );
    RtlReleaseSRWLockShared(a1 + 1);
    LODWORD(v21) = NtWaitForAlertByThreadId(&a1[2], 0LL);
  }
  return (int)v21;
}
