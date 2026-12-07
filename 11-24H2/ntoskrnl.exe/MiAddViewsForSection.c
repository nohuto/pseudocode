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
  ULONG_PTR v7; // r13
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int8 CurrentIrql; // r12
  int i; // edx
  int active; // eax
  __int64 v12; // rdx
  int v13; // edi
  unsigned __int64 v14; // rax
  ULONG_PTR v15; // rdi
  struct _KTHREAD *v16; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  __int64 v18; // r9
  unsigned int j; // eax
  char *v20; // r10
  __int64 *v21; // rax
  __int64 *v22; // rdi
  int v23; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  bool v26; // zf
  int PrototypePtes; // eax
  unsigned int v29; // ecx
  KIRQL v30; // al
  volatile signed __int64 *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  char *v36; // rcx
  unsigned __int32 v37; // eax
  unsigned __int32 v38; // ett
  char *v39; // rcx
  int v40; // edi
  unsigned int FileExtents; // eax
  int v42; // eax
  unsigned __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  char v48; // r15
  KIRQL v49; // bl
  unsigned __int64 v50; // r15
  int v51; // [rsp+30h] [rbp-88h]
  ULONG_PTR v52; // [rsp+38h] [rbp-80h]
  char *v53; // [rsp+38h] [rbp-80h]
  int v54; // [rsp+40h] [rbp-78h]
  __int64 v55; // [rsp+48h] [rbp-70h]
  int v56; // [rsp+58h] [rbp-60h]
  char *v57; // [rsp+58h] [rbp-60h]
  ULONG_PTR v58; // [rsp+68h] [rbp-50h]
  __int64 retaddr; // [rsp+B8h] [rbp+0h]
  unsigned int v62; // [rsp+D0h] [rbp+18h]
  int v63; // [rsp+D0h] [rbp+18h]
  int v64; // [rsp+D0h] [rbp+18h]
  int v65; // [rsp+D8h] [rbp+20h]

  v3 = *BugCheckParameter2;
  v4 = 0;
  v5 = a3;
  v51 = a3;
  v6 = a3;
  v52 = 0LL;
  v7 = (ULONG_PTR)BugCheckParameter2;
  if ( *((_QWORD *)*BugCheckParameter2 + 8) )
  {
    v65 = 1;
    CurrentThread = 0LL;
    v55 = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v65 = 0;
    v55 = *(_QWORD *)v3;
    --CurrentThread->SpecialApcDisable;
    v21 = KeAbPreAcquire(v55 + 40, 0LL, 0LL);
    v22 = v21;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v55 + 40), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v55 + 40), (char *)v21, v55 + 40);
    }
    v4 = 0;
    if ( v22 )
    {
      *((_BYTE *)v22 + 10) = 1;
    }
    v6 = v5;
  }
  v54 = v5 & 0x80;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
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
    v51 = v5;
  }
  while ( 1 )
  {
    v62 = *(_DWORD *)(v7 + 44);
    v58 = v7;
    if ( *(_QWORD *)(v7 + 8) )
    {
      if ( (v5 & 0x200) != 0 )
      {
        v63 = -1073741800;
        MiReleaseSpinLockExclusive(v3 + 18, CurrentIrql);
        v13 = v65;
        if ( v65 )
        {
          v29 = -1073741800;
LABEL_78:
          v7 = v52;
LABEL_79:
          if ( v7 )
          {
            v48 = v54 | 8;
            if ( (v5 & 5) != 0 )
            {
              v48 = 0;
            }
            v49 = ExAcquireSpinLockExclusive(v3 + 18);
            v50 = MiDecrementSubsections((ULONG_PTR)BugCheckParameter2, v7, v48);
            MiReleaseSpinLockExclusive(v3 + 18, v49);
            if ( v50 )
            {
              MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (v3[15] & 0x3FF)), v13, v50);
            }
            v29 = v63;
          }
          if ( (v5 & 1) != 0 )
          {
            v30 = ExAcquireSpinLockExclusive(v3 + 18);
            --*((_QWORD *)v3 + 5);
            --v3[22];
            MiCheckControlArea(v3, v30);
            return (unsigned int)v63;
          }
          return v29;
        }
      }
      else
      {
        active = MiReferenceActiveSubsection((__int64 *)v7, v6, CurrentIrql);
        v63 = active;
        if ( active >= 0 )
        {
          v13 = v65;
          if ( v65 )
          {
            v23 = *(_DWORD *)(v7 + 52);
            if ( (v23 & 0x40000000) != 0 )
            {
              v40 = *(_DWORD *)(v7 + 44);
              v64 = v23 & 0x3FFFFFFF;
              MiReleaseSpinLockExclusive(v3 + 18, CurrentIrql);
              FileExtents = MiAllocateFileExtents(v7, 0, *(_QWORD *)(v7 + 8), v40 - v64, 0, 0xFFFFFFFF);
              v63 = FileExtents;
              v29 = FileExtents;
              if ( (int)(FileExtents + 0x80000000) >= 0 && FileExtents != -1073741302 )
              {
                v13 = v65;
                goto LABEL_79;
              }
              ExAcquireSpinLockExclusive(v3 + 18);
              if ( v63 < 0 )
              {
                if ( (v5 & 5) != 0 )
                {
                  v42 = 0;
                }
                else
                {
                  v42 = v54 | 8;
                }
                v51 = v42;
                v43 = MiDecrementSubsections(v7, v7, v42);
                if ( v43 )
                {
                  MiReleaseSpinLockExclusive(v3 + 18, CurrentIrql);
                  MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (v3[15] & 0x3FF)), 1, v43);
                  ExAcquireSpinLockExclusive(v3 + 18);
                }
                goto LABEL_65;
              }
              v13 = v65;
            }
          }
          goto LABEL_20;
        }
        if ( active == -1073741302 )
        {
LABEL_65:
          v13 = v65;
          goto LABEL_66;
        }
        MiReleaseSpinLockExclusive(v3 + 18, CurrentIrql);
        v13 = v65;
        if ( v65 )
        {
          goto LABEL_125;
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v55 + 40));
      }
      KeAbPostRelease(v55 + 40);
      v26 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v26
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v45, v44, v46, v47);
      }
LABEL_125:
      v29 = v63;
      goto LABEL_78;
    }
    v56 = *(_DWORD *)(v7 + 52) & 0x3FFFFFFF;
    ExReleaseSpinLockExclusiveFromDpcLevel(v3 + 18);
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    v13 = v65;
    if ( !v65 )
    {
      v31 = (volatile signed __int64 *)(v55 + 40);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v31);
        v31 = (volatile signed __int64 *)(v55 + 40);
      }
      KeAbPostRelease((ULONG_PTR)v31);
      v26 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v26
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v33, v32, v34, v35);
      }
    }
    if ( (v5 & 2) != 0 )
    {
      return 3221225865LL;
    }
    PrototypePtes = MiCreatePrototypePtes(v7, v51, v62 - v56, v62);
    v63 = PrototypePtes;
    v29 = PrototypePtes;
    if ( PrototypePtes >= 0 )
    {
      if ( !v65 )
      {
        --CurrentThread->SpecialApcDisable;
        v36 = (char *)KeAbPreAcquire(v55 + 40, 0LL, 0LL);
        v53 = v36;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v55 + 40), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v55 + 40), v36, v55 + 40);
          v36 = v53;
        }
        if ( v36 )
        {
          v36[10] = 1;
        }
      }
      ExAcquireSpinLockExclusive(v3 + 18);
LABEL_20:
      if ( a2 )
      {
        v14 = *(unsigned int *)(v7 + 44);
        if ( a2 <= v14 )
        {
          break;
        }
        a2 -= v14;
      }
      v7 = *(_QWORD *)(v7 + 16);
      v52 = v58;
      if ( !v13 )
      {
        v52 = v58;
        v51 = v54 | 4;
      }
      goto LABEL_66;
    }
    if ( PrototypePtes != -1073741302 )
    {
      goto LABEL_78;
    }
    if ( !v65 )
    {
      --CurrentThread->SpecialApcDisable;
      v39 = (char *)KeAbPreAcquire(v55 + 40, 0LL, 0LL);
      v57 = v39;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v55 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v55 + 40), v39, v55 + 40);
        v39 = v57;
      }
      if ( v39 )
      {
        v39[10] = 1;
      }
    }
    ExAcquireSpinLockExclusive(v3 + 18);
LABEL_66:
    if ( !v7 )
    {
      break;
    }
    v6 = v51;
  }
  if ( CurrentIrql == 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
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
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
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
  if ( !v13 )
  {
    v15 = v55 + 40;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v15);
    }
    v16 = KeGetCurrentThread();
    _disable();
    KernelAbEntries = v16->KernelAbEntries;
    v18 = v15 & 0x7FFFFFFFFFFFFFFCLL;
    for ( j = 0; j < KernelAbEntries->EntryCount; ++j )
    {
      v20 = (char *)KernelAbEntries + 88 * j;
      v12 = *((_QWORD *)v20 + 2);
      if ( (v12 & 0x7FFFFFFFFFFFFFFCLL) == v18 && v20[26] && (v12 & 1) == 0 )
      {
        v20[26] = 0;
        KiAbEntryFreeAndEnableInterrupts(v20 + 16, v16, v15, 1LL, 0LL);
        goto LABEL_48;
      }
    }
    if ( (*((_DWORD *)&v16->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v16, v15, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v37 = *SchedulerAssist;
      do
      {
        v12 = v37;
        LODWORD(v12) = v37 & 0xFFDFFFFF;
        v38 = v37;
        v37 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v37 & 0xFFDFFFFF, v37);
      }
      while ( v38 != v37 );
      if ( (v37 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v12, SchedulerAssist);
      }
    }
    _enable();
LABEL_48:
    v26 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v26 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(CurrentPrcb, v12, SchedulerAssist, v18);
    }
  }
  return 0LL;
}
