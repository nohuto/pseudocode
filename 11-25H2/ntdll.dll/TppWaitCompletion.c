/*
 * XREFs of TppWaitCompletion
 * Callers:
 *     TppDirectExecuteCallback
 *     TppWorkerThread
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppETWTimerCancelled
 *     TppExecuteWaitCallback
 *     TppFreeWait
 *     TppPHExtractMin
 *     TppSetupNextWait
 *     TppTimerpFree
 *     TppUpdateSubQueueTimer
 */

int __fastcall TppWaitCompletion(PTP_CALLBACK_INSTANCE Instance, __int64 i, __int64 a3)
{
  _RTL_SRWLOCK *v3; // rsi
  char *SchedulerSharedDataSlot; // r8
  _RTL_SRWLOCK **v7; // rcx
  char v8; // al
  _RTL_SRWLOCK *v9; // rbp
  char v10; // di
  int v11; // edi
  signed int v12; // edi
  char v13; // al
  void (__fastcall *v14)(__int64); // rax
  __int64 v16; // r15
  __int64 v17; // r15
  _BYTE *v18; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // r8
  _QWORD *v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // r9
  __int64 v27; // rax
  __int64 *v28; // rcx
  __int64 v29; // r11
  __int64 v30; // rax
  _QWORD *v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // r8
  __int64 *v35; // r8
  signed __int64 v36; // rax
  signed __int64 v37; // rdx
  _QWORD v38[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_RTL_SRWLOCK *)(a3 + 240);
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v7 = (_RTL_SRWLOCK **)&SchedulerSharedDataSlot[8 * (unsigned int)i];
      if ( !*v7 )
      {
        if ( v7 )
        {
          *v7 = v3;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v3, i);
  }
  v8 = *(_BYTE *)(a3 + 354);
  v9 = (_RTL_SRWLOCK *)(*(_QWORD *)(a3 + 144) + 112LL);
  v10 = (v8 & 2) != 0;
  if ( (v8 & 1) == 0 )
  {
    *(_QWORD *)(a3 + 328) = 0LL;
LABEL_11:
    v11 = 1;
    goto LABEL_12;
  }
  v16 = 1LL;
  if ( (v8 & 2) == 0 )
  {
    v16 = 16LL;
  }
  v17 = (__int64)&v9[v16];
  if ( RtlGetCurrentServiceSessionId() )
  {
    v18 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v18 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v18 )
  {
    TppETWTimerCancelled(v17, a3);
  }
  RtlAcquireSRWLockExclusive(v9);
  if ( !*(_BYTE *)(a3 + 352) )
  {
    RtlReleaseSRWLockExclusive(v9);
    *(_BYTE *)(a3 + 354) |= 4u;
    v38[1] = NtCurrentTeb()->ClientId.UniqueThread;
    _m_prefetchw((const void *)(a3 + 336));
    v36 = *(_QWORD *)(a3 + 336);
    do
    {
      v37 = v36;
      v38[0] = v36;
      v36 = _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 336), (signed __int64)v38, v36);
    }
    while ( v36 != v37 );
    RtlReleaseSRWLockExclusive(v3);
    NtWaitForAlertByThreadId((PVOID)(a3 + 336), 0LL);
    RtlAcquireSRWLockExclusive(v3);
    goto LABEL_11;
  }
  v19 = *(_QWORD *)(v17 + 16);
  v20 = (__int64 *)(v17 + 16);
  v21 = a3 + 248;
  if ( a3 + 248 != v19 )
  {
    v22 = *(_QWORD *)v21;
    if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 )
    {
      goto LABEL_36;
    }
    v23 = *(_QWORD **)(a3 + 256);
    if ( *v23 != v21
      || (*v23 = v22,
          *(_QWORD *)(v22 + 8) = v23,
          v24 = (_QWORD *)(a3 + 264),
          *(_QWORD *)(a3 + 256) = a3 + 248,
          *(_QWORD *)v21 = v21,
          v25 = *(_QWORD *)(a3 + 264),
          v26 = (_QWORD *)*v20,
          *(_QWORD *)(v25 + 8) != a3 + 264) )
    {
LABEL_36:
      __fastfail(3u);
    }
    v26[1] = v24;
    *v26 = v25;
    *(_QWORD *)(v25 + 8) = v26;
    *v24 = v26;
    v19 = a3 + 248;
    *v20 = v21;
  }
  *(_QWORD *)(v19 + 32) = 0LL;
  TppPHExtractMin(v20);
  v27 = *(_QWORD *)(v17 + 8);
  v28 = (__int64 *)(v17 + 8);
  v29 = a3 + 288;
  if ( a3 + 288 != v27 )
  {
    v30 = *(_QWORD *)v29;
    if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
    {
      goto LABEL_36;
    }
    v31 = *(_QWORD **)(a3 + 296);
    if ( *v31 != v29 )
    {
      goto LABEL_36;
    }
    *v31 = v30;
    *(_QWORD *)(v30 + 8) = v31;
    v32 = (_QWORD *)(a3 + 304);
    *(_QWORD *)(a3 + 296) = a3 + 288;
    *(_QWORD *)v29 = v29;
    v33 = *(_QWORD *)(a3 + 304);
    v34 = (_QWORD *)*v28;
    if ( *(_QWORD *)(v33 + 8) != a3 + 304 )
    {
      goto LABEL_36;
    }
    v34[1] = v32;
    *v34 = v33;
    *(_QWORD *)(v33 + 8) = v34;
    *v32 = v34;
    v27 = a3 + 288;
    *v28 = v29;
  }
  *(_QWORD *)(v27 + 32) = 0LL;
  TppPHExtractMin(v28);
  TppUpdateSubQueueTimer(v17, v10);
  *(_BYTE *)(a3 + 352) = 0;
  RtlReleaseSRWLockExclusive(v9);
  *(_DWORD *)(a3 + 348) = 0;
  v11 = 0;
  *(_QWORD *)(a3 + 328) = 0LL;
  *(_BYTE *)(a3 + 354) = 0;
LABEL_12:
  v12 = v11 - 1;
  if ( (*(_BYTE *)(a3 + 464) & 4) == 0 )
  {
    TppBarrierAdjust((_RTL_SRWLOCK *)(a3 + 56), 1, 0);
  }
  v13 = *(_BYTE *)(a3 + 464);
  *(_QWORD *)(a3 + 360) = 0LL;
  if ( (v13 & 1) != 0 )
  {
    v35 = (__int64 *)(a3 + 384);
    if ( (v13 & 2) == 0 )
    {
      v35 = 0LL;
    }
    v12 += TppSetupNextWait((_QWORD *)a3, *(void **)(a3 + 376), v35);
  }
  *(_BYTE *)(a3 + 464) = 0;
  if ( v12 > 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)a3, v12);
    RtlReleaseSRWLockExclusive(v3);
  }
  else
  {
    RtlReleaseSRWLockExclusive(v3);
    if ( v12 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)a3, v12) == -v12 )
    {
      v14 = **(void (__fastcall ***)(__int64))(a3 + 8);
      if ( (char *)v14 == (char *)TppFreeWait )
      {
        TppFreeWait(a3);
      }
      else if ( (char *)v14 == (char *)TppTimerpFree )
      {
        TppTimerpFree((void *)a3);
      }
      else
      {
        v14(a3);
      }
    }
  }
  return TppExecuteWaitCallback(Instance, (PTP_WAIT)a3, 0);
}
