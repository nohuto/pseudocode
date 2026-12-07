/*
 * XREFs of ExAcquireFastResourceWithFlags
 * Callers:
 *     <none>
 * Callees:
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAddFastOwnerEntryToThreadList
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

char __fastcall ExAcquireFastResourceWithFlags(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, char a3)
{
  char v3; // di
  unsigned __int64 CurrentThread; // r15
  __int16 v8; // r9
  int v9; // r14d
  unsigned __int8 v10; // dl
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v12; // r8
  __int64 v13; // rdx
  _KLOCK_ENTRY *v14; // rsi
  __int64 v15; // rax
  char v16; // r14
  char v17; // r13
  int v18; // r12d
  bool v19; // r14
  int v20; // r13d
  char v21; // al
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v23; // rdx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  _KLOCK_ENTRY *v27; // rdx
  __int16 v28; // r9
  int v29; // r10d
  int v30; // r14d
  int v31; // r13d
  unsigned __int8 v32; // r8
  unsigned __int8 v33; // cl
  struct _KTHREAD *v34; // rdx
  ULONG_PTR v35; // r9
  char v36; // al
  ULONG_PTR v37; // r9
  int v38; // ecx
  _KLOCK_ENTRY *v39; // rbp
  signed __int64 v40; // rax
  volatile signed __int64 v41; // rtt
  char v42; // r14
  int v43; // r13d
  int v44; // r12d
  int v45; // r14d
  char v46; // al
  __int64 v47; // rdx
  signed __int32 *v48; // r8
  signed __int32 v49; // eax
  signed __int32 v50; // ett

  v3 = 1;
  if ( (a3 & 1) != 0 )
  {
    CurrentThread = (unsigned __int64)KeGetCurrentThread();
    v8 = *(_WORD *)(BugCheckParameter2 + 26);
    v9 = a3 & 8;
    v10 = 2 - (v9 != 0);
    if ( (v8 & 1) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v12 = KeGetCurrentThread();
      if ( CurrentIrql > v10 )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, v10, 0LL);
      }
      if ( CurrentIrql < 2u || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        if ( (v8 & 8) != 0 || (v12->ApcState.InProgressFlags & 2) == 0 )
        {
          if ( CurrentIrql || (v12->MiscFlags & 0x400) != 0 || v12->WaitBlock[3].SpareLong )
          {
            v14 = (_KLOCK_ENTRY *)KeAbPreAcquire(BugCheckParameter2, 0LL, v9 == 0);
            v15 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 1LL, 0LL);
            if ( !v15 )
            {
              *(_DWORD *)(BugCheckParameter2 + 96) = 1;
              v16 = 3;
              if ( (a3 & 0x10) != 0 )
              {
                v16 = 15;
              }
              v17 = v16;
              v18 = v16 & 2;
              v19 = (v16 & 8) != 0;
              v20 = v17 & 4;
              *(_QWORD *)(BugCheckParameter2 + 80) = CurrentThread | (v20 != 0);
              if ( v14 )
              {
                v21 = v14->StaticByte & 0x3F;
                v14->AcquiredByte = 1;
                *(_BYTE *)(BugCheckParameter2 + 100) = (2 * v21) | 1;
              }
              if ( v18 )
              {
                _disable();
              }
              if ( v20 )
              {
                KxAcquireSpinLock((PKSPIN_LOCK)(CurrentThread + 1736));
                ExpAddFastOwnerEntryToThreadList(CurrentThread, v23, 1, (_QWORD *)(BugCheckParameter2 + 64));
                KxReleaseSpinLock((volatile signed __int64 *)(CurrentThread + 1736));
              }
              else
              {
                ExpAddFastOwnerEntryToThreadList(CurrentThread, v13, 0, (_QWORD *)(BugCheckParameter2 + 64));
              }
              if ( v18 )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
                if ( SchedulerAssist )
                {
                  _m_prefetchw(SchedulerAssist);
                  v25 = *SchedulerAssist;
                  do
                  {
                    v26 = v25;
                    v25 = _InterlockedCompareExchange(SchedulerAssist, v25 & 0xFFDFFFFF, v25);
                  }
                  while ( v26 != v25 );
                  if ( (v25 & 0x200000) != 0 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
                _enable();
              }
              if ( v20 )
              {
                if ( v19 && v14 )
                {
                  v27 = v14;
LABEL_93:
                  KeAbMarkCrossThreadReleasable((__int64)CurrentPrcb, v27);
                }
LABEL_94:
                ObfReferenceObjectWithTag((PVOID)CurrentThread, 'tlfD');
                return v3;
              }
              return v3;
            }
            if ( *(_QWORD *)(BugCheckParameter2 + 80) == CurrentThread )
            {
              ++*(_DWORD *)(BugCheckParameter2 + 96);
              if ( v14 )
              {
                KeAbPostReleaseEx(BugCheckParameter2, (ULONG_PTR)v14);
              }
              return v3;
            }
            if ( v9 )
            {
              ExpAcquireFastResourceExclusiveSlow((signed __int64 *)BugCheckParameter2, v15, CurrentThread, v14, a3);
              return v3;
            }
            if ( v14 )
            {
              KeAbPostReleaseEx(BugCheckParameter2, (ULONG_PTR)v14);
            }
            return 0;
          }
LABEL_55:
          KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
        }
LABEL_51:
        KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
      }
LABEL_48:
      KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
    }
LABEL_43:
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (a3 & 6) == 0 )
  {
    return 0;
  }
  v28 = *(_WORD *)(BugCheckParameter2 + 26);
  v29 = a3 & 8;
  v30 = a3 & 4;
  v31 = a3 & 0x10;
  v32 = 2 - (v29 != 0);
  if ( (v28 & 1) == 0 )
  {
    goto LABEL_43;
  }
  v33 = KeGetCurrentIrql();
  v34 = KeGetCurrentThread();
  if ( v33 > v32 )
  {
    KeBugCheckEx(0x1C6u, 0LL, v33, v32, 0LL);
  }
  if ( v33 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    goto LABEL_48;
  }
  if ( (v28 & 8) == 0 && (v34->ApcState.InProgressFlags & 2) != 0 )
  {
    goto LABEL_51;
  }
  if ( !v33 && (v34->MiscFlags & 0x400) == 0 && !v34->WaitBlock[3].SpareLong )
  {
    goto LABEL_55;
  }
  v35 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (struct _KTHREAD *)v35 != v34 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, v35, 0LL);
  }
  v36 = *(_BYTE *)(a2 + 37);
  if ( (v36 & 2) == 0 )
  {
    v37 = *(_QWORD *)(a2 + 24);
    if ( v37 )
    {
      if ( v37 != BugCheckParameter2 )
      {
        KeBugCheckEx(0x1C6u, 2uLL, a2, v37, 0LL);
      }
    }
  }
  v38 = *(_DWORD *)(a2 + 32);
  if ( !v38 || (v36 & 4) != 0 )
  {
    CurrentThread = (unsigned __int64)KeGetCurrentThread();
    v39 = 0LL;
    if ( !*(_BYTE *)(a2 + 36) )
    {
      v39 = (_KLOCK_ENTRY *)KeAbPreAcquire(BugCheckParameter2, 0LL, v29 == 0);
    }
    do
    {
      _m_prefetchw((const void *)BugCheckParameter2);
      v40 = *(_QWORD *)BugCheckParameter2;
      if ( (*(_QWORD *)BugCheckParameter2 & 1) != 0 || !v30 && (v40 & 2) != 0 )
      {
        return ExpAcquireFastResourceSharedSlow((struct _KPRCB *)BugCheckParameter2, a2, v39, CurrentThread, a3);
      }
      v41 = *(_QWORD *)BugCheckParameter2;
    }
    while ( v41 != _InterlockedCompareExchange64(
                     (volatile signed __int64 *)BugCheckParameter2,
                     v40 ^ (v40 ^ (v40 + 4)) & 0xFFFFFFFFFFFFFFFCuLL,
                     v40) );
    v42 = 3;
    if ( v31 )
    {
      v42 = 15;
    }
    v43 = v42 & 2;
    v44 = v42 & 4;
    v45 = v42 & 8;
    if ( a2 != BugCheckParameter2 + 64 )
    {
      *(_QWORD *)(a2 + 24) = BugCheckParameter2;
    }
    *(_DWORD *)(a2 + 32) = 1;
    *(_QWORD *)(a2 + 16) = CurrentThread | (v44 != 0);
    if ( v39 )
    {
      v46 = v39->StaticByte & 0x3F;
      v39->AcquiredByte = 1;
      *(_BYTE *)(a2 + 36) = (2 * v46) | 1;
    }
    if ( v43 )
    {
      _disable();
    }
    if ( v44 )
    {
      KxAcquireSpinLock((PKSPIN_LOCK)(CurrentThread + 1736));
      ExpAddFastOwnerEntryToThreadList(CurrentThread, v47, 1, (_QWORD *)a2);
      KxReleaseSpinLock((volatile signed __int64 *)(CurrentThread + 1736));
    }
    else
    {
      ExpAddFastOwnerEntryToThreadList(CurrentThread, (__int64)v34, 0, (_QWORD *)a2);
    }
    if ( v43 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v48 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( v48 )
      {
        _m_prefetchw(v48);
        v49 = *v48;
        do
        {
          v50 = v49;
          v49 = _InterlockedCompareExchange(v48, v49 & 0xFFDFFFFF, v49);
        }
        while ( v50 != v49 );
        if ( (v49 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
    if ( v44 )
    {
      if ( v45 && v39 )
      {
        v27 = v39;
        goto LABEL_93;
      }
      goto LABEL_94;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 32) = v38 + 1;
  }
  return v3;
}
