/*
 * XREFs of MiAddViewsForSection
 * Callers:
 *     MiCommitPagefileBackedSection
 *     MiMapViewOfDataSection
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiReferenceDataSubsections
 *     MmMapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     MiAllocateFileExtents
 *     MiCheckControlArea
 *     MiCreatePrototypePtes
 *     MiDecrementSubsections
 *     MiReferenceActiveSubsection
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 */

__int64 __fastcall MiAddViewsForSection(int **BugCheckParameter2, unsigned __int64 a2, int a3)
{
  int *v3; // r14
  unsigned int v4; // ebx
  int v5; // ebp
  int v6; // edi
  int **v7; // r13
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int8 CurrentIrql; // r12
  int i; // edx
  int active; // eax
  int v12; // edi
  unsigned __int64 v13; // rax
  ULONG_PTR v14; // rdi
  struct _KTHREAD *v15; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int j; // eax
  char *v18; // r10
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // rdi
  int v22; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  bool v25; // zf
  int PrototypePtes; // eax
  unsigned int v28; // ecx
  KIRQL v29; // al
  volatile signed __int64 *v30; // rcx
  char *v31; // rcx
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  char *v34; // rcx
  int v35; // edi
  unsigned int FileExtents; // eax
  int v37; // eax
  unsigned __int64 v38; // rdi
  char v39; // r15
  KIRQL v40; // bl
  unsigned __int64 v41; // r15
  int v42; // [rsp+30h] [rbp-88h]
  int **v43; // [rsp+38h] [rbp-80h]
  char *v44; // [rsp+38h] [rbp-80h]
  int v45; // [rsp+40h] [rbp-78h]
  __int64 v46; // [rsp+48h] [rbp-70h]
  int v47; // [rsp+58h] [rbp-60h]
  char *v48; // [rsp+58h] [rbp-60h]
  int **v49; // [rsp+68h] [rbp-50h]
  __int64 retaddr; // [rsp+B8h] [rbp+0h]
  unsigned int v53; // [rsp+D0h] [rbp+18h]
  int v54; // [rsp+D0h] [rbp+18h]
  int v55; // [rsp+D0h] [rbp+18h]
  int v56; // [rsp+D8h] [rbp+20h]

  v3 = *BugCheckParameter2;
  v4 = 0;
  v5 = a3;
  v42 = a3;
  v6 = a3;
  v43 = 0LL;
  v7 = BugCheckParameter2;
  if ( *((_QWORD *)*BugCheckParameter2 + 8) )
  {
    v56 = 1;
    CurrentThread = 0LL;
    v46 = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v56 = 0;
    v46 = *(_QWORD *)v3;
    --CurrentThread->SpecialApcDisable;
    v20 = KeAbPreAcquire(v46 + 40, 0LL);
    v21 = v20;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v46 + 40), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v46 + 40), (char *)v20, v46 + 40);
    }
    v4 = 0;
    if ( v21 )
    {
      *((_BYTE *)v21 + 10) = 1;
    }
    v6 = v5;
  }
  v45 = v5 & 0x80;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset(v3 + 18, 0x1Fu) )
    {
      v4 = ExpWaitForSpinLockExclusiveAndAcquire(v3 + 18, CurrentIrql);
    }
    for ( i = v3[18]; (i & 0xBFFFFFFF) != 0x80000000; i = v3[18] )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(v3 + 18, 0x40000000u);
      }
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v3 + 18, CurrentIrql);
  }
  if ( (v5 & 1) != 0 )
  {
    ++*((_QWORD *)v3 + 5);
    ++v3[22];
    v5 |= 4u;
    v6 = v5;
    v42 = v5;
  }
  while ( 1 )
  {
    v53 = *((_DWORD *)v7 + 11);
    v49 = v7;
    if ( v7[1] )
    {
      if ( (v5 & 0x200) != 0 )
      {
        v54 = -1073741800;
        MiReleaseSpinLockExclusive(v3 + 18, CurrentIrql);
        v12 = v56;
        if ( v56 )
        {
          v28 = -1073741800;
LABEL_78:
          v7 = v43;
LABEL_79:
          if ( v7 )
          {
            v39 = v45 | 8;
            if ( (v5 & 5) != 0 )
            {
              v39 = 0;
            }
            v40 = ExAcquireSpinLockExclusive(v3 + 18);
            v41 = MiDecrementSubsections((ULONG_PTR)BugCheckParameter2, (__int64)v7, v39);
            MiReleaseSpinLockExclusive(v3 + 18, v40);
            if ( v41 )
            {
              MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (v3[15] & 0x3FF)), v12, v41);
            }
            v28 = v54;
          }
          if ( (v5 & 1) != 0 )
          {
            v29 = ExAcquireSpinLockExclusive(v3 + 18);
            --*((_QWORD *)v3 + 5);
            --v3[22];
            MiCheckControlArea((ULONG_PTR)v3, v29);
            return (unsigned int)v54;
          }
          return v28;
        }
      }
      else
      {
        active = MiReferenceActiveSubsection((__int64 *)v7, v6, CurrentIrql);
        v54 = active;
        if ( active >= 0 )
        {
          v12 = v56;
          if ( v56 )
          {
            v22 = *((_DWORD *)v7 + 13);
            if ( (v22 & 0x40000000) != 0 )
            {
              v35 = *((_DWORD *)v7 + 11);
              v55 = v22 & 0x3FFFFFFF;
              MiReleaseSpinLockExclusive(v3 + 18, CurrentIrql);
              FileExtents = MiAllocateFileExtents((ULONG_PTR)v7, 0, (ULONG_PTR)v7[1], v35 - v55, 0, 0xFFFFFFFF);
              v54 = FileExtents;
              v28 = FileExtents;
              if ( (int)(FileExtents + 0x80000000) >= 0 && FileExtents != -1073741302 )
              {
                v12 = v56;
                goto LABEL_79;
              }
              ExAcquireSpinLockExclusive(v3 + 18);
              if ( v54 < 0 )
              {
                if ( (v5 & 5) != 0 )
                {
                  v37 = 0;
                }
                else
                {
                  v37 = v45 | 8;
                }
                v42 = v37;
                v38 = MiDecrementSubsections((ULONG_PTR)v7, (__int64)v7, v37);
                if ( v38 )
                {
                  MiReleaseSpinLockExclusive(v3 + 18, CurrentIrql);
                  MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (v3[15] & 0x3FF)), 1, v38);
                  ExAcquireSpinLockExclusive(v3 + 18);
                }
                goto LABEL_65;
              }
              v12 = v56;
            }
          }
          goto LABEL_20;
        }
        if ( active == -1073741302 )
        {
LABEL_65:
          v12 = v56;
          goto LABEL_66;
        }
        MiReleaseSpinLockExclusive(v3 + 18, CurrentIrql);
        v12 = v56;
        if ( v56 )
        {
          goto LABEL_125;
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v46 + 40));
      }
      KeAbPostRelease(v46 + 40);
      v25 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v25
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
LABEL_125:
      v28 = v54;
      goto LABEL_78;
    }
    v47 = *((_DWORD *)v7 + 13) & 0x3FFFFFFF;
    ExReleaseSpinLockExclusiveFromDpcLevel(v3 + 18);
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    v12 = v56;
    if ( !v56 )
    {
      v30 = (volatile signed __int64 *)(v46 + 40);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v30);
        v30 = (volatile signed __int64 *)(v46 + 40);
      }
      KeAbPostRelease((ULONG_PTR)v30);
      v25 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v25
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    if ( (v5 & 2) != 0 )
    {
      return 3221225865LL;
    }
    PrototypePtes = MiCreatePrototypePtes((ULONG_PTR)v7, v42, v53 - v47, v53);
    v54 = PrototypePtes;
    v28 = PrototypePtes;
    if ( PrototypePtes >= 0 )
    {
      if ( !v56 )
      {
        --CurrentThread->SpecialApcDisable;
        v31 = (char *)KeAbPreAcquire(v46 + 40, 0LL);
        v44 = v31;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v46 + 40), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v46 + 40), v31, v46 + 40);
          v31 = v44;
        }
        if ( v31 )
        {
          v31[10] = 1;
        }
      }
      ExAcquireSpinLockExclusive(v3 + 18);
LABEL_20:
      if ( a2 )
      {
        v13 = *((unsigned int *)v7 + 11);
        if ( a2 <= v13 )
        {
          break;
        }
        a2 -= v13;
      }
      v7 = (int **)v7[2];
      v43 = v49;
      if ( !v12 )
      {
        v43 = v49;
        v42 = v45 | 4;
      }
      goto LABEL_66;
    }
    if ( PrototypePtes != -1073741302 )
    {
      goto LABEL_78;
    }
    if ( !v56 )
    {
      --CurrentThread->SpecialApcDisable;
      v34 = (char *)KeAbPreAcquire(v46 + 40, 0LL);
      v48 = v34;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v46 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v46 + 40), v34, v46 + 40);
        v34 = v48;
      }
      if ( v34 )
      {
        v34[10] = 1;
      }
    }
    ExAcquireSpinLockExclusive(v3 + 18);
LABEL_66:
    if ( !v7 )
    {
      break;
    }
    v6 = v42;
  }
  if ( CurrentIrql == 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      v3[18] = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v3 + 18, retaddr);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      v3[18] = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v3 + 18, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( !v12 )
  {
    v14 = v46 + 40;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v14);
    }
    v15 = KeGetCurrentThread();
    _disable();
    KernelAbEntries = v15->KernelAbEntries;
    for ( j = 0; j < KernelAbEntries->EntryCount; ++j )
    {
      v18 = (char *)KernelAbEntries + 88 * j;
      v19 = *((_QWORD *)v18 + 2);
      if ( (v19 & 0x7FFFFFFFFFFFFFFCLL) == (v14 & 0x7FFFFFFFFFFFFFFCLL) && v18[26] && (v19 & 1) == 0 )
      {
        v18[26] = 0;
        KiAbEntryFreeAndEnableInterrupts((__int64)(v18 + 16), (__int64)v15, v14, 1, 0LL);
        goto LABEL_48;
      }
    }
    if ( (*((_DWORD *)&v15->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v15, v14, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v32 = *SchedulerAssist;
      do
      {
        v33 = v32;
        v32 = _InterlockedCompareExchange(SchedulerAssist, v32 & 0xFFDFFFFF, v32);
      }
      while ( v33 != v32 );
      if ( (v32 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
LABEL_48:
    v25 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v25 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return 0LL;
}
