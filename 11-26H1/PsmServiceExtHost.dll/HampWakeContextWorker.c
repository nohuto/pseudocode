/*
 * XREFs of ?HampWakeContextWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextCloseActivity@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextComputeNextState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@T_HAM_HOST_WAKE_CONTEXT_EVENTS@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 *     ?HampWakeContextDestroy@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeManagerAcquireLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerReleaseLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamSrvCreateActivityInternal@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 *     ?HamSrvStartActivityAsync@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CemRcObjectDereference
 *     memset_0
 */

void __fastcall HampWakeContextWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  DWORD v3; // ebx
  _QWORD *Value; // rsi
  char *v6; // r14
  char *v7; // r12
  _BYTE *v8; // rsi
  _QWORD *v9; // r13
  char v10; // bl
  DWORD v11; // ecx
  __int64 *v12; // rax
  __int64 v13; // rdx
  bool v14; // zf
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  DWORD v17; // ebx
  DWORD v18; // ecx
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  char v23; // bl
  __int128 v24; // xmm1
  unsigned __int64 v25; // r12
  __int64 v26; // xmm0_8
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  DWORD v30; // r14d
  _QWORD *v31; // rbx
  DWORD CurrentThreadId; // eax
  DWORD v33; // ecx
  char v34; // bl
  __int64 *v35; // rax
  __int64 v36; // rdx
  DWORD v37; // r14d
  _QWORD *v38; // rbx
  unsigned __int64 v39; // rbx
  signed __int64 v40; // rax
  bool v41; // cc
  signed __int64 v42; // rax
  __int64 v43; // rdx
  _WORD *v44; // rcx
  __int16 v45; // ax
  _WORD *v46; // rax
  __int64 v47; // rdx
  _WORD *v48; // rcx
  __int16 v49; // ax
  _WORD *v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  __int64 v53; // rdx
  _RTL_BALANCED_NODE **v54; // r10
  __int64 v55; // rax
  unsigned __int64 v56; // rdx
  BOOLEAN v57; // r8
  int v58; // ecx
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v62; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v63; // [rsp+38h] [rbp-C8h]
  __int64 v64; // [rsp+48h] [rbp-B8h]
  _OWORD TlsValue[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-20h]
  int v67; // [rsp+F0h] [rbp-10h] BYREF
  int v68; // [rsp+F4h] [rbp-Ch]
  int v69; // [rsp+F8h] [rbp-8h]
  _BYTE v70[128]; // [rsp+FCh] [rbp-4h] BYREF
  _BYTE v71[128]; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v72; // [rsp+1FCh] [rbp+FCh]
  int v73; // [rsp+204h] [rbp+104h]
  char v74[32]; // [rsp+208h] [rbp+108h] BYREF
  int v75; // [rsp+228h] [rbp+128h]
  __int128 v76; // [rsp+230h] [rbp+130h]
  __int128 v77; // [rsp+240h] [rbp+140h]
  __int128 v78; // [rsp+250h] [rbp+150h]
  __int64 v79; // [rsp+260h] [rbp+160h]

  v3 = HampLockTrackerId;
  v64 = 0LL;
  v66 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  memset(TlsValue, 0, sizeof(TlsValue));
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v3, TlsValue);
    v3 = HampLockTrackerId;
  }
  if ( !*((_QWORD *)Context + 3) )
  {
    HampWakeContextDestroy((PRTL_BALANCED_NODE)Context);
    goto LABEL_17;
  }
  if ( v3 != -1 )
  {
    Value = TlsGetValue(v3);
    if ( (*(_QWORD *)TlsGetValue(v3) & 0xFFFFFFFFFFFFF800uLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 0x800uLL;
    ++Value[12];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
  *((_DWORD *)Context + 12) = GetCurrentThreadId();
  v6 = Context + 160;
  *((_DWORD *)Context + 45) = GetCurrentThreadId();
  v7 = Context + 128;
  v8 = Context + 160;
  v9 = Context + 128;
  while ( 1 )
  {
    v10 = Context[185];
    if ( !v10 )
    {
      break;
    }
    v18 = HampLockTrackerId;
    Context[185] = 0;
    if ( v18 != -1 )
    {
      v19 = (__int64 *)TlsGetValue(v18);
      v20 = *v19;
      if ( (*v19 & 0x800) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v14 = v19[12]-- == 1;
      v8 = v6;
      v9 = v7;
      if ( v14 )
      {
        *v19 = v20 & 0xFFFFFFFFFFFFF7FFuLL;
      }
    }
    *((_DWORD *)Context + 12) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
    if ( (v10 & 4) != 0 && (*v8 & 2) != 0 )
    {
      HampWakeContextCloseActivity((struct _HAM_HOST_WAKE_CONTEXT *)Context, v21);
      *v9 = 0LL;
    }
    HampWakeContextComputeNextState((__int64)Context, v10, (__int64)&v62);
    memset_0(&v67, 0, 0x188uLL);
    v23 = v64;
    if ( ((*v8 & 2) != 0) == ((v64 & 2) != 0) )
    {
      goto LABEL_27;
    }
    if ( (v64 & 2) != 0 )
    {
      v67 = 8397888;
      v43 = 64LL;
      v44 = v70;
      do
      {
        if ( v43 == -2147483582 )
        {
          break;
        }
        v45 = *(_WORD *)((char *)v44 + (char *)L"WakeReference" - v70);
        if ( !v45 )
        {
          break;
        }
        *v44++ = v45;
        --v43;
      }
      while ( v43 );
      v14 = v43 == 0;
      v46 = v44 - 1;
      v47 = 64LL;
      if ( !v14 )
      {
        v46 = v44;
      }
      v48 = v71;
      *v46 = 0;
      do
      {
        if ( v47 == -2147483582 )
        {
          break;
        }
        v49 = *(_WORD *)((char *)v48 + (char *)&word_1800BC508 - v71);
        if ( !v49 )
        {
          break;
        }
        *v48++ = v49;
        --v47;
      }
      while ( v47 );
      v50 = v48 - 1;
      if ( v47 )
      {
        v50 = v48;
      }
      *v50 = 0;
      v72 = 5;
      memset_0(v74, 0, 0x68uLL);
      v51 = *((_QWORD *)Context + 7);
      v67 |= 0x42400u;
      v68 |= 4u;
      v69 |= 8u;
      v52 = *((_QWORD *)Context + 21);
      v75 = 0;
      v73 = 0;
      v77 = 0LL;
      v78 = 0uLL;
      v76 = 0xAFuLL;
      v79 = 0LL;
      if ( (int)HamSrvCreateActivityInternal(
                  *(struct _HAM_CLIENT_CONTEXT **)(v51 + 8),
                  v52,
                  (struct _HAM_ACTIVITY_PROPERTIES *)&v67,
                  (unsigned __int64 *)Context + 11) < 0 )
      {
        goto LABEL_84;
      }
      HampWakeManagerAcquireLockExclusive(*((struct _HAM_WAKE_REFERENCE_MANAGER **)Context + 7), v53);
      if ( _InterlockedIncrement64((volatile signed __int64 *)Context + 3) <= 1 )
      {
        __fastfail(0xEu);
      }
      v54 = (_RTL_BALANCED_NODE **)(*((_QWORD *)Context + 7) + 80LL);
      v55 = *(_QWORD *)(*((_QWORD *)Context + 7) + 88LL);
      v56 = (unsigned __int64)*v54;
      if ( (v55 & 1) == 0 )
      {
        goto LABEL_75;
      }
      if ( v56 )
      {
        v56 ^= (unsigned __int64)v54;
LABEL_75:
        v57 = 0;
        v58 = v55 & 1;
        if ( !v56 )
        {
          goto LABEL_82;
        }
        while ( 1 )
        {
          if ( *((_QWORD *)Context + 11) < *(_QWORD *)(v56 + 24) )
          {
            v59 = *(_QWORD *)v56;
            if ( v58 )
            {
              if ( !v59 )
              {
                goto LABEL_91;
              }
              v59 ^= v56;
            }
            if ( !v59 )
            {
              goto LABEL_91;
            }
          }
          else
          {
            v59 = *(_QWORD *)(v56 + 8);
            if ( v58 )
            {
              if ( !v59 )
              {
LABEL_81:
                v57 = 1;
                goto LABEL_82;
              }
              v59 ^= v56;
            }
            if ( !v59 )
            {
              goto LABEL_81;
            }
          }
          v56 = v59;
        }
      }
      v56 = 0LL;
LABEL_91:
      v57 = 0;
LABEL_82:
      RtlRbInsertNodeEx(
        (PRTL_RB_TREE)(*((_QWORD *)Context + 7) + 80LL),
        (PRTL_BALANCED_NODE)v56,
        v57,
        (PRTL_BALANCED_NODE)(Context + 64));
      HampWakeManagerReleaseLockExclusive(*((struct _HAM_WAKE_REFERENCE_MANAGER **)Context + 7), v60);
      if ( (int)HamSrvStartActivityAsync(*(_QWORD *)(*((_QWORD *)Context + 7) + 8LL), *((_QWORD *)Context + 11), 0, 0LL) >= 0 )
      {
        goto LABEL_27;
      }
    }
    HampWakeContextCloseActivity((struct _HAM_HOST_WAKE_CONTEXT *)Context, v22);
LABEL_84:
    v63 = 0uLL;
    LOBYTE(v64) = v23 & 0xFD;
LABEL_27:
    v9 = Context + 128;
    DueTime.QuadPart = 0LL;
    v24 = v63;
    v25 = -1LL;
    *((_OWORD *)Context + 8) = v62;
    v26 = v64;
    *((_OWORD *)Context + 9) = v24;
    *((_QWORD *)Context + 20) = v26;
    v27 = *((_QWORD *)Context + 18);
    v28 = *((_QWORD *)Context + 17);
    if ( v28 < v27 && v27 != -1LL )
    {
      v25 = *((_QWORD *)Context + 18);
    }
    v29 = *((_QWORD *)Context + 19);
    if ( v28 < v29 && v29 < v25 )
    {
      v25 = *((_QWORD *)Context + 19);
    }
    TpWaitForTimer(*((PTP_TIMER *)Context + 13), 1u);
    v30 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v31 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v30) & 0xFFFFFFFFFFFFF800uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v31 |= 0x800uLL;
      ++v31[12];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
    CurrentThreadId = GetCurrentThreadId();
    v33 = HampLockTrackerId;
    *((_DWORD *)Context + 12) = CurrentThreadId;
    v34 = Context[184];
    Context[184] = v34 & 0xFB;
    if ( v33 != -1 )
    {
      v35 = (__int64 *)TlsGetValue(v33);
      v36 = *v35;
      if ( (*v35 & 0x800) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v14 = v35[12]-- == 1;
      if ( v14 )
      {
        *v35 = v36 & 0xFFFFFFFFFFFFF7FFuLL;
      }
    }
    *((_DWORD *)Context + 12) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
    if ( (v34 & 4) != 0 )
    {
      CemRcObjectDereference(Context);
    }
    if ( v25 != -1LL )
    {
      DueTime.QuadPart = *((_QWORD *)Context + 17) - v25;
      HampWakeContextAcquireLockExclusive((_RTL_SRWLOCK *)Context);
      Context[184] |= 4u;
      if ( _InterlockedIncrement64((volatile signed __int64 *)Context + 3) <= 1 )
      {
        __fastfail(0xEu);
      }
      HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)Context);
      TpSetTimerEx(*((PTP_TIMER *)Context + 13), &DueTime, 0, 0);
    }
    v37 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v38 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v37) & 0xFFFFFFFFFFFFF800uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v38 |= 0x800uLL;
      ++v38[12];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
    *((_DWORD *)Context + 12) = GetCurrentThreadId();
    v6 = Context + 160;
    v7 = Context + 128;
    if ( (Context[160] & 1) != 0 )
    {
      Context[184] |= 2u;
      break;
    }
  }
  Context[184] &= ~1u;
  v11 = HampLockTrackerId;
  *((_DWORD *)Context + 45) = 0;
  if ( v11 != -1 )
  {
    v12 = (__int64 *)TlsGetValue(v11);
    v13 = *v12;
    if ( (*v12 & 0x800) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v14 = v12[12]-- == 1;
    if ( v14 )
    {
      *v12 = v13 & 0xFFFFFFFFFFFFF7FFuLL;
    }
  }
  *((_DWORD *)Context + 12) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
  _m_prefetchw(Context + 24);
  v15 = *((_QWORD *)Context + 3);
  while ( v15 - 1 > 0 )
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)Context + 3, v15 - 1, v15);
    if ( v16 == v15 )
    {
      goto LABEL_17;
    }
  }
  if ( v15 != 1 )
  {
    __fastfail(0xEu);
  }
  v39 = *((_QWORD *)Context + 4) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( *((_QWORD *)Context + 2) == -1LL )
  {
    if ( _InterlockedDecrement64((volatile signed __int64 *)Context + 3) <= -1 )
    {
      __fastfail(0xEu);
    }
    (*(void (__fastcall **)(char *))(v39 + 24))(Context);
  }
  else
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v39 + 16));
    v40 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 3, 0xFFFFFFFFFFFFFFFFuLL);
    v41 = v40 <= 1;
    v42 = v40 - 1;
    if ( v41 )
    {
      if ( v42 )
      {
        __fastfail(0xEu);
      }
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v39 + 16));
      (*(void (__fastcall **)(char *))(v39 + 24))(Context);
    }
    else
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v39 + 16));
    }
  }
LABEL_17:
  v17 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v17, 0LL);
  }
}
