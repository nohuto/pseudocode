/*
 * XREFs of TppWorkerFindTask
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     NtSetInformationThread
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     TppAreNodeWorkersSteadyState
 *     TppETWWorkerNodeSwitch
 *     TppQueueRemoveHead
 *     ZwAlertThreadByThreadIdEx
 */

__int64 __fastcall TppWorkerFindTask(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 Number; // rsi
  unsigned int v6; // r13d
  int Group; // edi
  unsigned int ActiveProcessorCount; // eax
  int v9; // r14d
  unsigned int i; // edx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // r15d
  __int16 v15; // di
  int v16; // eax
  int v17; // eax
  __int64 v18; // r12
  volatile signed __int64 **k; // rdx
  volatile signed __int64 *v20; // rbx
  volatile signed __int64 *v21; // rcx
  char *SchedulerSharedDataSlot; // r8
  unsigned int m; // r9d
  _RTL_SRWLOCK *v24; // rdi
  volatile signed __int64 Value; // rax
  volatile signed __int64 *v26; // rsi
  signed __int64 v27; // rax
  char *v28; // rdx
  __int64 v29; // rsi
  unsigned int n; // ecx
  char *v31; // r15
  unsigned int v32; // r12d
  __int64 v33; // r15
  __int64 v34; // rbx
  char v35; // si
  int v36; // edi
  int v37; // eax
  unsigned int v38; // eax
  __int64 v40; // rcx
  signed __int64 v41; // rdx
  signed __int64 v42; // rtt
  _RTL_SRWLOCK *v43; // r12
  _QWORD *v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  bool v47; // zf
  signed __int64 v48; // rax
  __int64 v49; // r11
  _BYTE *v50; // rcx
  __int64 v51; // r15
  void *v52; // rax
  __int64 v53; // r11
  unsigned __int16 ii; // dx
  _BYTE *v55; // rax
  signed __int64 v56; // rax
  unsigned __int16 j; // dx
  _QWORD *v58; // rsi
  __int64 v59; // rbx
  _QWORD *v60; // rax
  __int16 v61; // [rsp+30h] [rbp-A8h]
  int v62; // [rsp+34h] [rbp-A4h] BYREF
  int v63; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v64; // [rsp+3Ch] [rbp-9Ch]
  __int64 v65; // [rsp+40h] [rbp-98h]
  volatile signed __int64 **v66; // [rsp+48h] [rbp-90h]
  _QWORD *v67; // [rsp+50h] [rbp-88h]
  __int64 v68; // [rsp+58h] [rbp-80h]
  _QWORD v69[2]; // [rsp+60h] [rbp-78h] BYREF
  __int128 ThreadInformation; // [rsp+70h] [rbp-68h] BYREF
  __int128 v71; // [rsp+80h] [rbp-58h] BYREF

  v67 = a3;
  v68 = a2;
  Number = NtCurrentTeb()->CurrentIdealProcessor.Number;
  v6 = TppNumberNodes;
  Group = NtCurrentTeb()->CurrentIdealProcessor.Group;
  if ( !a1 || (ActiveProcessorCount = *(_DWORD *)(a1 + 440)) == 0 )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  if ( *(_DWORD *)(a1 + 424) != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
    TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
  }
  v9 = 0;
  for ( i = 0; i < TppNumberNodes; ++i )
  {
    v11 = *(_QWORD *)(a1 + 48) + 16LL * (Group + TppMaximumGroups * i);
    if ( *(_WORD *)(v11 + 8) == (_WORD)Group )
    {
      v12 = *(_QWORD *)v11;
      if ( _bittest64(&v12, Number) )
      {
        v6 = i;
        break;
      }
    }
  }
  v13 = *(unsigned int *)(a2 + 352);
  v14 = *(unsigned __int16 *)(a2 + 362);
  v61 = -1;
  v15 = -1;
  v16 = *(_DWORD *)(a1 + 428);
  v62 = 0;
  ThreadInformation = 0LL;
  if ( v6 == (_DWORD)v13 )
  {
    if ( v16 == -1 && !*(_BYTE *)(a2 + 360) )
    {
      *(_BYTE *)(a2 + 360) = 1;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v6));
    }
  }
  else
  {
    if ( v16 == -1 )
    {
      if ( *(_BYTE *)(a2 + 360) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4 * v13));
      }
      else
      {
        *(_BYTE *)(a2 + 360) = 1;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v6));
    }
    v49 = *(_QWORD *)(a1 + 48);
    if ( ((1LL << Number) & *(_QWORD *)(v49 + 16LL * (TppMaximumGroups * v6 + v14))) != 0 )
    {
      v15 = v14;
    }
    else
    {
      for ( j = 0; j < (unsigned int)TppMaximumGroups; ++j )
      {
        if ( j != (_WORD)v14 && ((1LL << Number) & *(_QWORD *)(v49 + 16LL * (TppMaximumGroups * v6 + j))) != 0 )
        {
          v15 = j;
          break;
        }
      }
    }
    *(_DWORD *)(a2 + 352) = v6;
    *(_WORD *)(a2 + 362) = v15;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v50 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v50 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v50 )
    {
      TppETWWorkerNodeSwitch(a1, v13, v6, v14, v15);
    }
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadGroupInformation, &ThreadInformation, 0x10u);
    LOWORD(v62) = v15;
    BYTE2(v62) = Number;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIdealProcessorEx, &v62, 4u);
  }
  v17 = *(_DWORD *)(a1 + 428);
  v64 = v6;
  if ( v17 != -1 || *(_DWORD *)(a2 + 356) < 0x10u || (unsigned int)TppAreNodeWorkersSteadyState(a1) )
  {
    v18 = 0LL;
    v65 = 0LL;
    for ( k = (volatile signed __int64 **)(a1 + 16); ; k = v66 + 1 )
    {
      v66 = k;
      if ( v18 > 2 )
      {
        goto LABEL_45;
      }
      v20 = &(*k)[3 * v6];
      v21 = v20 + 2;
      SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( m = 0; m < 8; ++m )
        {
          k = (volatile signed __int64 **)&SchedulerSharedDataSlot[8 * m];
          if ( !*k )
          {
            if ( k )
            {
              *k = v21;
            }
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended(v21, (__int64)k);
      }
      v24 = (_RTL_SRWLOCK *)*v20;
      if ( *(volatile signed __int64 **)(*v20 + 8) != v20
        || (Value = v24->Value, *(_RTL_SRWLOCK **)(v24->Value + 8) != v24) )
      {
        __fastfail(3u);
      }
      *v20 = Value;
      v26 = v20 + 2;
      *(_QWORD *)(Value + 8) = v20;
      v27 = _InterlockedCompareExchange64(v20 + 2, 0LL, 1LL);
      if ( v27 != 1 )
      {
        do
        {
          if ( (v27 & 4) != 0 || (v40 = 3LL, (v27 & 2) == 0) )
          {
            v40 = -1LL;
          }
          v41 = v40 + v27;
          v42 = v27;
          v27 = _InterlockedCompareExchange64(v26, v40 + v27, v27);
        }
        while ( v42 != v27 );
        if ( v40 == 3 )
        {
          v43 = (_RTL_SRWLOCK *)(v20 + 2);
          while ( 1 )
          {
            while ( (v41 & 1) != 0 )
            {
              v56 = _InterlockedCompareExchange64(v26, v41 - 4, v41);
              v47 = v41 == v56;
              v41 = v56;
              if ( v47 )
              {
                v18 = v65;
                goto LABEL_27;
              }
            }
            v44 = (_QWORD *)(v41 & 0xFFFFFFFFFFFFFFF0uLL);
            v45 = *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
            if ( !v45 )
            {
              do
              {
                v60 = v44;
                v44 = (_QWORD *)*v44;
                v44[2] = v60;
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
            v48 = _InterlockedCompareExchange64(v26, 0LL, v41);
            v47 = v41 == v48;
            v41 = v48;
            if ( v47 )
            {
              goto LABEL_71;
            }
          }
          *(_QWORD *)((v41 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v46;
          *(_QWORD *)(v45 + 16) = 0LL;
          _InterlockedAnd64(v26, 0xFFFFFFFFFFFFFFFBuLL);
          do
          {
LABEL_71:
            v51 = *(_QWORD *)(v45 + 16);
            v52 = *(void **)(v45 + 24);
            _interlockedbittestandset((volatile signed __int32 *)(v45 + 36), 2u);
            if ( !_interlockedbittestandreset((volatile signed __int32 *)(v45 + 36), 1u) )
            {
              ZwAlertThreadByThreadIdEx(v52, v43);
            }
            v45 = v51;
          }
          while ( v51 );
          v18 = v65;
        }
      }
LABEL_27:
      v28 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v28 )
      {
        v29 = (unsigned __int64)v26 & 0x7FFFFFFFFFFFFFFCLL;
        for ( n = 0; n < 8; ++n )
        {
          v31 = &v28[8 * n];
          if ( (*(_QWORD *)v31 & 0x7FFFFFFFFFFFFFFCLL) == v29 )
          {
            if ( v31 )
            {
              *v31 |= 2u;
              if ( v31[7] < 0 )
              {
                v69[1] = 0LL;
                v69[0] = (v31 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
                NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, v69, 0x10u);
              }
              *(_QWORD *)v31 = 0LL;
            }
            break;
          }
        }
      }
      if ( v24 != (_RTL_SRWLOCK *)v20 )
      {
        break;
      }
      v65 = ++v18;
    }
    v32 = v6;
  }
  else
  {
    do
    {
LABEL_45:
      if ( *(_BYTE *)(a1 + 377) )
      {
        return 0LL;
      }
      v32 = v64;
      v58 = (_QWORD *)(a1 + 16);
      v59 = 0LL;
LABEL_111:
      ;
    }
    while ( v59 > 2 );
    while ( 1 )
    {
      v24 = TppQueueRemoveHead((_RTL_SRWLOCK *)(*v58 + 24LL * v32), (__int64)k);
      if ( v24 )
      {
        break;
      }
      if ( ++v32 >= TppNumberNodes )
      {
        v32 = 0;
      }
      v64 = v32;
      if ( v32 == v6 )
      {
        ++v59;
        ++v58;
        goto LABEL_111;
      }
    }
  }
  v33 = v68;
  *v67 = v24 - 2;
  v34 = *(unsigned int *)(v33 + 352);
  v35 = BYTE4(v24[-1].Ptr);
  v36 = *(unsigned __int16 *)(v33 + 362);
  v37 = *(_DWORD *)(a1 + 428);
  v63 = 0;
  v71 = 0LL;
  if ( v32 == (_DWORD)v34 )
  {
    if ( v37 == -1 && !*(_BYTE *)(v33 + 360) )
    {
      *(_BYTE *)(v33 + 360) = 1;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v32));
    }
  }
  else
  {
    if ( v37 == -1 )
    {
      if ( *(_BYTE *)(v33 + 360) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4 * v34));
      }
      else
      {
        *(_BYTE *)(v33 + 360) = 1;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v32));
    }
    v53 = *(_QWORD *)(a1 + 48);
    if ( ((1LL << v35) & *(_QWORD *)(v53 + 16LL * (TppMaximumGroups * v32 + v36))) != 0 )
    {
      ii = v36;
LABEL_81:
      v61 = ii;
    }
    else
    {
      for ( ii = 0; ii < (unsigned int)TppMaximumGroups; ++ii )
      {
        if ( ii != (_WORD)v36 && ((1LL << v35) & *(_QWORD *)(v53 + 16LL * (TppMaximumGroups * v32 + ii))) != 0 )
        {
          goto LABEL_81;
        }
      }
      ii = -1;
    }
    *(_DWORD *)(v33 + 352) = v32;
    *(_WORD *)(v33 + 362) = ii;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v55 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v55 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v55 )
    {
      TppETWWorkerNodeSwitch(a1, v34, v32, v36, v61);
    }
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadGroupInformation, &v71, 0x10u);
    LOWORD(v63) = v61;
    BYTE2(v63) = v35;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIdealProcessorEx, &v63, 4u);
  }
  if ( v32 == v6 )
  {
    v38 = *(_DWORD *)(v33 + 356);
    if ( v38 < 0x10 )
    {
      v9 = v38 + 1;
    }
    else
    {
      v9 = 16;
    }
  }
  *(_DWORD *)(v33 + 356) = v9;
  return 1LL;
}
