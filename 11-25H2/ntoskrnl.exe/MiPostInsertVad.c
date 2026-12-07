/*
 * XREFs of MiPostInsertVad
 * Callers:
 *     MiInsertVad
 *     MiPerformVadSplitting
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseAutoExpandPushLockExclusive
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall MiPostInsertVad(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  _QWORD *v4; // r14
  __int64 *v5; // rax
  __int64 v6; // rbp
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v8; // rbx
  __int64 *v9; // rax
  _KLOCK_ENTRY_LOCK_STATE v10; // r9
  __int64 *v11; // rdi
  __int64 v12; // rax
  _QWORD *v13; // rbp
  struct _KTHREAD *v14; // rdi
  struct _KTHREAD *v15; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  __int64 i; // rdx
  _KLOCK_ENTRY *v18; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  bool v21; // zf
  struct _KTHREAD *v22; // rbp
  volatile _KAFFINITY_EX *ActiveProcessors; // rcx
  unsigned __int64 *v24; // r15
  volatile signed __int32 *v25; // rbx
  unsigned __int8 CurrentIrql; // r14
  unsigned int v27; // edi
  volatile signed __int32 j; // edx
  bool v29; // r10
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r9
  __int64 v32; // rax
  unsigned __int64 v33; // rax
  char v34; // dl
  char v35; // cl
  char v36; // r9
  _DWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  _BOOL8 v42; // r11
  unsigned __int64 v43; // r10
  __int64 v44; // rcx
  _QWORD *v45; // rdx
  unsigned __int64 *v46; // rdx
  unsigned __int64 v47; // rcx
  unsigned __int32 v48; // eax
  unsigned __int32 v49; // ett
  __int64 v50; // rbx
  __int64 v51; // rcx
  _BOOL8 v52; // rax
  __int64 v53; // r11
  __int64 v54; // rbx
  _QWORD *v55; // rcx
  __int64 v56; // rcx
  unsigned __int64 *v57; // rbx
  unsigned __int64 v58; // rcx
  __int64 v59; // rax
  char v60; // bl
  __int64 v61; // rdi
  __int64 v62; // rdi
  __int64 v63; // r9
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
  {
    v4 = (_QWORD *)(a1 + 96);
    v5 = *(__int64 **)(a1 + 72);
    *(_QWORD *)(a1 + 112) = (__int64)KeGetCurrentThread()->ApcState.Process | 1;
    v6 = *v5;
    CurrentThread = KeGetCurrentThread();
    v8 = v6 + 104;
    --CurrentThread->SpecialApcDisable;
    v9 = KeAbPreAcquire(v6 + 104, 0LL, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 104), (char *)v9, v6 + 104);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    if ( (*(_DWORD *)(v6 + 56) & 0x400) == 0 )
    {
      v12 = *(_QWORD *)(v6 + 8);
      v13 = (_QWORD *)(v6 + 8);
      if ( *(_QWORD **)(v12 + 8) != v13 )
      {
        __fastfail(3u);
      }
      *v4 = v12;
      v4[1] = v13;
      *(_QWORD *)(v12 + 8) = v4;
      *v13 = v4;
    }
    v14 = KeGetCurrentThread();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v8);
    }
    v15 = KeGetCurrentThread();
    _disable();
    KernelAbEntries = v15->KernelAbEntries;
    for ( i = 0LL; (unsigned int)i < KernelAbEntries->EntryCount; i = (unsigned int)(i + 1) )
    {
      v18 = &KernelAbEntries->Entries[(unsigned int)i];
      v10.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)v18->LockState;
      if ( (*(_QWORD *)&v18->LockState.0 & 0x7FFFFFFFFFFFFFFCLL) == (v8 & 0x7FFFFFFFFFFFFFFCLL)
        && v18->AcquiredByte
        && (*(_BYTE *)&v10.0 & 1) == 0 )
      {
        v18->AcquiredByte = 0;
        KiAbEntryFreeAndEnableInterrupts(v18, v15, v8, 1LL, 0LL);
        goto LABEL_23;
      }
    }
    if ( (*((_DWORD *)&v15->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v15, v8, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v48 = *SchedulerAssist;
      do
      {
        i = v48;
        LODWORD(i) = v48 & 0xFFDFFFFF;
        v49 = v48;
        v48 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v48 & 0xFFDFFFFF, v48);
      }
      while ( v49 != v48 );
      if ( (v48 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, i, SchedulerAssist);
      }
    }
    _enable();
LABEL_23:
    v21 = v14->SpecialApcDisable++ == -1;
    if ( v21 && ($782CF2A81CAEA01CE164638178FA3227 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
    {
      KiCheckForKernelApcDelivery(CurrentPrcb, i, SchedulerAssist, *(_QWORD *)&v10.0);
    }
  }
  if ( a3 )
  {
    v22 = KeGetCurrentThread();
    ActiveProcessors = v22->ApcState.Process[2].ActiveProcessors;
    v24 = &ActiveProcessors[2].StaticBitmap[29];
    --v22->SpecialApcDisable;
    ExAcquireAutoExpandPushLockExclusive((ULONG_PTR)&ActiveProcessors[4].StaticBitmap[6], 0LL);
    v25 = (volatile signed __int32 *)(v24 + 45);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v27 = 0;
      if ( _interlockedbittestandset(v25, 0x1Fu) )
      {
        v27 = ExpWaitForSpinLockExclusiveAndAcquire((int *)v24 + 90, CurrentIrql);
      }
      for ( j = *v25; (*v25 & 0xBFFFFFFF) != 0x80000000; j = *v25 )
      {
        if ( (j & 0x40000000) == 0 )
        {
          _InterlockedOr(v25, 0x40000000u);
        }
        if ( (++v27 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v27);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)v24 + 90, CurrentIrql);
    }
    v29 = 0;
    v30 = v24[42];
    v31 = *(unsigned int *)(*(_QWORD *)(a3 + 24) + 24LL) | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 24)
                                                                                                 + 32LL) << 32);
    if ( v30 )
    {
      while ( 1 )
      {
        v32 = *(_QWORD *)(v30 + 24);
        if ( v31 > (*(unsigned int *)(v32 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v32 + 33) << 32))
          || v31 >= (*(unsigned int *)(v32 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v32 + 32) << 32)) )
        {
          v33 = *(_QWORD *)(v30 + 8);
          if ( !v33 )
          {
            v29 = 1;
            break;
          }
        }
        else
        {
          v33 = *(_QWORD *)v30;
          if ( !*(_QWORD *)v30 )
          {
            break;
          }
        }
        v30 = v33;
      }
    }
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = v30;
    if ( !v30 )
    {
      v24[42] = a3;
      goto LABEL_52;
    }
    *(_QWORD *)(v30 + 8LL * v29) = a3;
    while ( 1 )
    {
      v34 = *(_BYTE *)(v30 + 16);
      v35 = 2 * v29 - 1;
      v36 = v34 & 3;
      if ( (v34 & 3) != 0 )
      {
        break;
      }
      a3 = v30;
      *(_BYTE *)(v30 + 16) = v34 ^ (v35 ^ v34) & 3;
      v30 = *(_QWORD *)(v30 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v30 )
      {
        goto LABEL_52;
      }
      v29 = *(_QWORD *)v30 != a3;
    }
    if ( v36 != (v35 & 3) )
    {
      *(_BYTE *)(v30 + 16) = v34 & 0xFC;
LABEL_52:
      v37 = v24 + 45;
      if ( CurrentIrql == 17 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          *v37 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v37, retaddr);
        }
      }
      else
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          *v37 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v37, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      ExReleaseAutoExpandPushLockExclusive(
        (ULONG_PTR)&v22->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[6],
        0LL);
      v21 = v22->SpecialApcDisable++ == -1;
      if ( v21 && ($782CF2A81CAEA01CE164638178FA3227 *)v22->ApcState.ApcListHead[0].Flink != &v22->152 )
      {
        KiCheckForKernelApcDelivery(v39, v38, v40, v41);
      }
      return;
    }
    v42 = v29;
    if ( (*(_BYTE *)(a3 + 16) & 3) == v36 )
    {
      if ( (*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFFCuLL) == v30 && *(_QWORD *)(v30 + 8LL * v29) == a3 )
      {
        v44 = *(_QWORD *)(v30 + 16);
        v45 = (_QWORD *)(v44 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( (v44 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          if ( v45[1] == v30 )
          {
            v45[1] = a3;
          }
          else
          {
            if ( *v45 != v30 )
            {
              goto LABEL_70;
            }
            *v45 = a3;
          }
        }
        else
        {
          if ( v24[42] != v30 )
          {
            goto LABEL_70;
          }
          v24[42] = a3;
        }
        v46 = (unsigned __int64 *)(a3 + 8LL * !v29);
        *(_QWORD *)(a3 + 16) ^= (*(_QWORD *)(a3 + 16) ^ v44) & 0xFFFFFFFFFFFFFFFCuLL;
        v47 = *v46;
        if ( *v46 )
        {
          v63 = *(_QWORD *)(v47 + 16);
          if ( (v63 & 0xFFFFFFFFFFFFFFFCuLL) != a3 )
          {
            goto LABEL_70;
          }
          *(_QWORD *)(v47 + 16) = v30 | v63 & 3;
        }
        *(_QWORD *)(v30 + 8LL * v29) = v47;
        *v46 = v30;
        *(_QWORD *)(v30 + 16) = a3 | *(_DWORD *)(v30 + 16) & 3;
        *(_BYTE *)(a3 + 16) &= 0xFCu;
        *(_BYTE *)(v30 + 16) &= 0xFCu;
        goto LABEL_52;
      }
    }
    else
    {
      v43 = *(_QWORD *)a3;
      if ( !v42 )
      {
        v43 = *(_QWORD *)(a3 + 8);
      }
      if ( (*(_QWORD *)(v43 + 16) & 0xFFFFFFFFFFFFFFFCuLL) == a3 && *(_QWORD *)(a3 + 8 * !v42) == v43 )
      {
        v50 = 8 * v42;
        if ( *(_QWORD *)(v30 + 8 * v42) == a3 && (*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFFCuLL) == v30 )
        {
          *(_QWORD *)(v30 + 8 * v42) = v43;
          *(_QWORD *)(v43 + 16) = v30 | *(_DWORD *)(v43 + 16) & 3;
          v51 = *(_QWORD *)(v43 + 8 * v42);
          if ( v51 )
          {
            v61 = *(_QWORD *)(v51 + 16);
            if ( (v61 & 0xFFFFFFFFFFFFFFFCuLL) != v43 )
            {
              goto LABEL_70;
            }
            *(_QWORD *)(v51 + 16) = a3 | v61 & 3;
          }
          v52 = v42;
          v53 = (unsigned int)v42 ^ 1;
          *(_QWORD *)(a3 + 8 * !v52) = v51;
          *(_QWORD *)(v43 + v50) = a3;
          *(_QWORD *)(a3 + 16) = v43 | *(_DWORD *)(a3 + 16) & 3;
          if ( (*(_QWORD *)(v43 + 16) & 0xFFFFFFFFFFFFFFFCuLL) == v30
            && *(_QWORD *)(v30 + 8 * ((unsigned int)v53 ^ 1LL)) == v43 )
          {
            v54 = *(_QWORD *)(v30 + 16);
            v55 = (_QWORD *)(v54 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( (v54 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
            {
              if ( v55[1] == v30 )
              {
                v55[1] = v43;
              }
              else
              {
                if ( *v55 != v30 )
                {
                  goto LABEL_70;
                }
                *v55 = v43;
              }
            }
            else
            {
              if ( v24[42] != v30 )
              {
                goto LABEL_70;
              }
              v24[42] = v43;
            }
            v56 = v54 ^ *(_QWORD *)(v43 + 16);
            v57 = (unsigned __int64 *)(v43 + 8 * v53);
            *(_QWORD *)(v43 + 16) ^= v56 & 0xFFFFFFFFFFFFFFFCuLL;
            v58 = *v57;
            if ( !*v57 )
            {
              goto LABEL_100;
            }
            v62 = *(_QWORD *)(v58 + 16);
            if ( (v62 & 0xFFFFFFFFFFFFFFFCuLL) == v43 )
            {
              *(_QWORD *)(v58 + 16) = v30 | v62 & 3;
LABEL_100:
              *(_QWORD *)(v30 + 8 * ((unsigned int)v53 ^ 1LL)) = v58;
              *v57 = v30;
              v59 = v43 | *(_DWORD *)(v30 + 16) & 3;
              *(_QWORD *)(v30 + 16) = v59;
              *(_BYTE *)(v30 + 16) = v59 & 0xFC;
              v60 = *(_BYTE *)(a3 + 16);
              *(_BYTE *)(a3 + 16) = v60 & 0xFC;
              if ( v36 == (*(_BYTE *)(v43 + 16) & 3) )
              {
                *(_BYTE *)(v30 + 16) ^= (*(_BYTE *)(v30 + 16) ^ v36 ^ 0xFE) & 3;
                *(_BYTE *)(v43 + 16) &= 0xFCu;
              }
              else
              {
                if ( v36 == ((*(_BYTE *)(v43 + 16) ^ 0xFE) & 3) )
                {
                  *(_BYTE *)(a3 + 16) = v60 ^ (v34 ^ v60) & 3;
                }
                *(_BYTE *)(v43 + 16) &= 0xFCu;
              }
              goto LABEL_52;
            }
          }
        }
      }
    }
LABEL_70:
    __fastfail(0x1Du);
  }
}
