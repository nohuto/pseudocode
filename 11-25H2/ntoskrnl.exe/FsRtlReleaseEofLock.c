/*
 * XREFs of FsRtlReleaseEofLock
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlReleaseHeaderMutex
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseGuardedMutex
 *     KeSetEventBoostPriorityEx
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     RtlCaptureStackBackTrace
 */

void __fastcall FsRtlReleaseEofLock(__int64 a1, volatile signed __int32 *a2)
{
  _QWORD *v3; // r13
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 *v6; // rbp
  unsigned __int8 CurrentIrql; // r12
  _KLOCK_ENTRY *v8; // rsi
  int v9; // r15d
  int i; // r14d
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  signed __int32 v13; // ett
  __int64 v15; // r15
  __int64 v16; // rdi
  char v17; // si
  KIRQL v18; // bp
  _QWORD *v19; // r14
  _QWORD *v20; // rcx
  int v21; // ecx
  _QWORD *v22; // rbx
  _QWORD *v23; // rdx
  __int64 v24; // r8
  _QWORD *v25; // r8
  _QWORD *v26; // r8
  _QWORD *v27; // rcx
  _QWORD *v28; // r8
  _QWORD *v29; // r8
  PVOID Pool2; // rax
  _QWORD *v31; // rcx
  __int64 **v32; // rsi
  __int64 *v33; // rcx
  __int64 **v34; // rsi
  __int64 *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // [rsp+30h] [rbp-48h] BYREF
  _QWORD **v39; // [rsp+38h] [rbp-40h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  int v41; // [rsp+80h] [rbp+8h] BYREF
  volatile signed __int32 *v42; // [rsp+88h] [rbp+10h]
  volatile signed __int32 *v43; // [rsp+90h] [rbp+18h]

  v42 = a2;
  v43 = a2;
  v39 = &v38;
  v3 = 0LL;
  v38 = &v38;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  v6 = KeAbPreAcquire(v4, 0LL);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  if ( !_interlockedbittestandreset((volatile signed __int32 *)v4, 0) )
  {
    ++*(_DWORD *)(v4 + 16);
    v8 = (_KLOCK_ENTRY *)v6;
    v9 = 1;
    for ( i = 4; ; i = 2 )
    {
      v11 = *(_DWORD *)v4;
      do
      {
        while ( (v11 & 1) != 0 )
        {
          v13 = v11;
          v11 = _InterlockedCompareExchange((volatile signed __int32 *)v4, v9 ^ v11, v11);
          if ( v13 == v11 )
          {
            goto LABEL_13;
          }
        }
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)v4, i + v11, v11);
      }
      while ( v12 != v11 );
      if ( v8 )
      {
        KeAbPreWait((char *)v8, v5);
      }
      KeWaitForSingleObject((PVOID)(v4 + 24), WrFastMutex, 0, 0, 0LL);
      _m_prefetchw((const void *)v4);
      v9 = 3;
      if ( v8 )
      {
        v8 = (_KLOCK_ENTRY *)KeAbPreAcquire(v4, v8);
      }
    }
  }
LABEL_13:
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  *(_QWORD *)(v4 + 8) = KeGetCurrentThread();
  *(_DWORD *)(v4 + 48) = CurrentIrql;
  if ( v43 )
  {
    _InterlockedIncrement(v43);
  }
  if ( (*(_WORD *)(a1 + 38))-- != 1 )
  {
    FsRtlReleaseHeaderMutex(a1, v42);
    return;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL);
  if ( *(_BYTE *)(a1 + 36) )
  {
    v16 = *(_QWORD *)a1;
    v17 = 0;
    v18 = 0;
    v19 = 0LL;
    if ( PspAlwaysTrackIoBoosting )
    {
      v17 = 1;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
      v19 = Pool2;
      if ( Pool2 )
      {
        RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)Pool2 + 2, 0LL);
        v19[12] = KeGetCurrentThread();
        v19[13] = 0LL;
      }
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v16 + 1552));
    }
    if ( *(_DWORD *)(v16 + 1504) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 1504));
      if ( !v17 )
      {
LABEL_22:
        *(_BYTE *)(a1 + 36) = 0;
        goto LABEL_23;
      }
      if ( *(_DWORD *)(v16 + 1504) )
      {
        if ( v19 )
        {
          v31 = *(_QWORD **)(v16 + 1544);
          if ( *v31 != v16 + 1536 )
          {
LABEL_35:
            __fastfail(3u);
          }
          *v19 = v16 + 1536;
          v19[1] = v31;
          *v31 = v19;
          *(_QWORD *)(v16 + 1544) = v19;
        }
      }
      else
      {
        if ( v19 )
        {
          ExFreePoolWithTag(v19, 'sooB');
        }
        v32 = (__int64 **)(v16 + 1520);
        while ( 1 )
        {
          v33 = *v32;
          if ( *v32 == (__int64 *)v32 )
          {
            break;
          }
          v37 = *v33;
          if ( (__int64 **)v33[1] != v32 || *(__int64 **)(v37 + 8) != v33 )
          {
            goto LABEL_35;
          }
          *v32 = (__int64 *)v37;
          *(_QWORD *)(v37 + 8) = v32;
          ExFreePoolWithTag(v33, 'sooB');
        }
        v34 = (__int64 **)(v16 + 1536);
        while ( 1 )
        {
          v35 = *v34;
          if ( *v34 == (__int64 *)v34 )
          {
            break;
          }
          v36 = *v35;
          if ( (__int64 **)v35[1] != v34 || *(__int64 **)(v36 + 8) != v35 )
          {
            goto LABEL_35;
          }
          *v34 = (__int64 *)v36;
          *(_QWORD *)(v36 + 8) = v34;
          ExFreePoolWithTag(v35, 'sooB');
        }
      }
    }
    else if ( !v17 )
    {
      goto LABEL_22;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 1552), 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v16 + 1552), retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
    }
    __writecr8(v18);
    goto LABEL_22;
  }
LABEL_23:
  v20 = *(_QWORD **)(a1 + 8);
  if ( v20 == (_QWORD *)(a1 + 8) )
  {
    goto LABEL_24;
  }
  do
  {
    v23 = v20;
    v20 = (_QWORD *)*v20;
    v24 = v23[5];
    if ( v24 < 0 || v24 > v15 )
    {
      if ( !v3 )
      {
        v25 = (_QWORD *)v23[1];
        if ( (_QWORD *)v20[1] != v23 )
        {
          goto LABEL_35;
        }
        if ( (_QWORD *)*v25 != v23 )
        {
          goto LABEL_35;
        }
        *v25 = v20;
        v20[1] = v25;
        v26 = v38;
        if ( (_QWORD **)v38[1] != &v38 )
        {
          goto LABEL_35;
        }
        *v23 = v38;
        v23[1] = &v38;
        v3 = v23;
        v26[1] = v23;
        v38 = v23;
      }
    }
    else
    {
      v28 = (_QWORD *)v23[1];
      if ( (_QWORD *)v20[1] != v23 )
      {
        goto LABEL_35;
      }
      if ( (_QWORD *)*v28 != v23 )
      {
        goto LABEL_35;
      }
      *v28 = v20;
      v20[1] = v28;
      v29 = v39;
      if ( *v39 != &v38 )
      {
        goto LABEL_35;
      }
      v23[1] = v39;
      *v23 = &v38;
      *v29 = v23;
      v39 = (_QWORD **)v23;
    }
  }
  while ( v20 != (_QWORD *)(a1 + 8) );
  if ( !v3 )
  {
LABEL_24:
    *(_QWORD *)a1 = 0LL;
    v21 = 0;
    *(_WORD *)(a1 + 38) = 0;
  }
  else
  {
    *(_QWORD *)a1 = v3[6];
    *(_WORD *)(a1 + 38) = 1;
    v21 = *((_DWORD *)v3 + 14);
  }
  *(_DWORD *)(a1 + 32) = v21;
  if ( v42 )
  {
    _InterlockedIncrement(v42);
  }
  KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(*(_QWORD *)(a1 + 24) + 48LL));
  v22 = v38;
  while ( v22 != &v38 )
  {
    v27 = v22;
    v22 = (_QWORD *)*v22;
    v41 = *((_DWORD *)v27 + 14);
    KeSetEventBoostPriorityEx((volatile signed __int32 *)v27 + 4, 0LL, &v41, 0LL, 1, 0);
  }
}
