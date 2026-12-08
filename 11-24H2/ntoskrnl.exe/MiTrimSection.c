/*
 * XREFs of MiTrimSection
 * Callers:
 *     MiLocateSharedPageViews
 *     MiTrimSharedPage
 *     MmTrimSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAnyProtosAreMapped
 *     MiComputeCrossPartitionSectionCharges
 *     MiGetSharedProtos
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsection
 *     MiReferenceSubsection
 *     MiReleaseSpinLockExclusive
 *     MiReleaseSpinLockShared
 *     MiReturnCrossPartitionSectionCharges
 *     MiTrimSharedPageFromViews
 *     MiUnlockControlAreaFileObjectShared
 *     MiUpdateSubsectionCrossPartitionRefs
 *     MiViewMayContainPage
 */

__int64 __fastcall MiTrimSection(_QWORD *a1, _DWORD *a2, int a3, char a4)
{
  __int64 v4; // r12
  unsigned __int64 v5; // rdi
  __int64 v6; // r13
  _DWORD *v8; // r15
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  _QWORD *v18; // r14
  struct _KTHREAD *CurrentThread; // rax
  int MayContainPage; // esi
  __int64 *v21; // rdi
  _DWORD *v22; // r8
  unsigned __int8 CurrentIrql; // di
  _QWORD *i; // rdi
  _QWORD *v25; // rcx
  struct _KTHREAD *v26; // rdi
  bool v27; // zf
  unsigned int v28; // eax
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  _QWORD *v32; // rax
  _QWORD *j; // rdi
  _QWORD *v34; // rax
  int *v35; // r15
  __int64 v36; // rcx
  unsigned int v37; // edi
  int k; // edx
  ULONG_PTR v39; // rdi
  char v40; // r12
  unsigned __int64 v41; // r13
  __int64 v42; // rdx
  ULONG_PTR v43; // rax
  unsigned __int8 v44; // di
  __int64 v45; // r8
  ULONG_PTR v46; // r10
  __int64 v47; // r11
  ULONG *v48; // rax
  __int64 v49; // rax
  __int64 inserted; // rax
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  int v52; // r9d
  __int64 *v53; // rcx
  int v54; // r9d
  KIRQL v55; // di
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-A8h]
  __int64 v57; // [rsp+48h] [rbp-A0h]
  _QWORD *v58; // [rsp+50h] [rbp-98h] BYREF
  int v59; // [rsp+58h] [rbp-90h]
  __int64 v60; // [rsp+60h] [rbp-88h]
  __int64 v61; // [rsp+68h] [rbp-80h]
  unsigned __int64 v62; // [rsp+70h] [rbp-78h]
  __int64 v63; // [rsp+78h] [rbp-70h]
  _QWORD *v64; // [rsp+88h] [rbp-60h]
  __int128 v65; // [rsp+90h] [rbp-58h]
  __int64 retaddr; // [rsp+E8h] [rbp+0h]
  int v70; // [rsp+108h] [rbp+20h]

  v4 = a1[3];
  v5 = a1[1];
  v65 = 0LL;
  v58 = 0LL;
  v6 = *(_QWORD *)v4;
  v61 = *(_QWORD *)v4;
  v59 = a4 & 1;
  v8 = a2;
  v64 = (_QWORD *)v5;
  BugCheckParameter2 = v4;
  if ( (a4 & 1) != 0 && (!*(_QWORD *)(v6 + 64) || (*(_DWORD *)(v6 + 56) & 0x20) != 0) )
  {
    return 3221225608LL;
  }
  v10 = *(_QWORD *)(v4 + 8);
  if ( (*(_DWORD *)(v6 + 56) & 0x20) != 0 )
  {
    if ( v5 < v10 || v5 >= v10 + 8LL * *(unsigned int *)(v4 + 44) )
    {
      v12 = ((unsigned __int64)*(unsigned int *)(v4 + 36) << 9)
          + (((v5 << 9) - (MiGetSharedProtos(v6, 0xFFFFFFFF, v4)[9] << 9)) & 0xFFFFFFFFFFFFF000uLL);
    }
    else
    {
      v12 = ((unsigned __int64)*(unsigned int *)(v4 + 36) << 9) + (((v5 << 9) - (v10 << 9)) & 0xFFFFFFFFFFFFF000uLL);
    }
  }
  else
  {
    if ( v10 )
    {
      v11 = (__int64)(v5 - v10) >> 3 << 12;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = v11 + ((*(unsigned int *)(v4 + 36) | ((unsigned __int64)(*(_DWORD *)(v4 + 32) & 0xFFC0) << 26)) << 12);
  }
  v13 = a1[2];
  v14 = a1[4];
  v15 = *(_QWORD *)(v14 + 8);
  if ( (*(_DWORD *)(*(_QWORD *)v14 + 56LL) & 0x20) != 0 )
  {
    if ( v13 < v15 || v13 >= v15 + 8LL * *(unsigned int *)(v14 + 44) )
    {
      v17 = ((unsigned __int64)*(unsigned int *)(v14 + 36) << 9)
          + (((v13 << 9) - (MiGetSharedProtos(*(_QWORD *)v14, 0xFFFFFFFF, v14)[9] << 9)) & 0xFFFFFFFFFFFFF000uLL);
    }
    else
    {
      v17 = ((unsigned __int64)*(unsigned int *)(v14 + 36) << 9) + (((v13 << 9) - (v15 << 9)) & 0xFFFFFFFFFFFFF000uLL);
    }
  }
  else
  {
    if ( v15 )
    {
      v16 = (__int64)(v13 - v15) >> 3 << 12;
    }
    else
    {
      v16 = 0LL;
    }
    v17 = v16 + ((*(unsigned int *)(v14 + 36) | ((unsigned __int64)(*(_DWORD *)(v14 + 32) & 0xFFC0) << 26)) << 12);
  }
  v18 = 0LL;
  v62 = v17 + 4096;
  CurrentThread = KeGetCurrentThread();
  MayContainPage = 0;
  --CurrentThread->SpecialApcDisable;
  v21 = KeAbPreAcquire(v6 + 104, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 104), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v6 + 104), 0, v21, v6 + 104);
  }
  if ( v21 )
  {
    *((_BYTE *)v21 + 10) = 1;
  }
  v22 = (_DWORD *)(v6 + 72);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    v22 = (_DWORD *)(v6 + 72);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v22);
    v30 = *v22 & 0x7FFFFFFF;
    while ( 1 )
    {
      v31 = v30;
      v30 = _InterlockedCompareExchange(v22, v30 + 1, v30);
      if ( v31 == v30 )
      {
        break;
      }
      if ( v30 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v22, CurrentIrql);
        goto LABEL_19;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v22, CurrentIrql);
LABEL_19:
    v22 = (_DWORD *)(v6 + 72);
  }
  if ( !*(_QWORD *)(v6 + 40) )
  {
    MiReleaseSpinLockShared(v22, CurrentIrql);
    MiUnlockControlAreaFileObjectShared(v6);
    return 0LL;
  }
  *(_QWORD *)&v65 = *(_QWORD *)(v6 + 8);
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v22);
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v22, 0xBFFFFFFF);
      _InterlockedDecrement(v22);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v22, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( (*(_DWORD *)(v6 + 56) & 0x20) != 0 || !*(_QWORD *)(v6 + 64) )
  {
LABEL_28:
    for ( i = (_QWORD *)v65; i != (_QWORD *)(v6 + 8); i = (_QWORD *)*i )
    {
      MayContainPage = MiViewMayContainPage(v6, v8, a4, (__int64)i, v12, v62, &v58);
      if ( MayContainPage < 0 )
      {
        break;
      }
      v25 = v58;
      if ( v58 )
      {
        *v58 = v18;
        v18 = v25;
      }
    }
    goto LABEL_33;
  }
  v32 = a1;
  while ( 1 )
  {
    v70 = 1;
    if ( v4 != v32[3] && v4 != v32[4] )
    {
      v55 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 72));
      if ( !*(_DWORD *)(v4 + 104) || (int)MiReferenceSubsection(v4, 0) <= 1 )
      {
        MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v55);
        goto LABEL_91;
      }
      v70 = 2;
      MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v55);
      v32 = a1;
    }
    if ( !v59 && (a4 & 0x20) == 0 || (unsigned int)MiAnyProtosAreMapped(v4, v32) )
    {
      for ( j = *(_QWORD **)(v4 + 88); j != (_QWORD *)(v4 + 88); j = (_QWORD *)*j )
      {
        MayContainPage = MiViewMayContainPage(v6, a2, a4, (__int64)j, v12, v62, &v58);
        if ( MayContainPage < 0 )
        {
          v4 = a1[4];
          BugCheckParameter2 = v4;
          break;
        }
        v34 = v58;
        if ( v58 )
        {
          *v58 = v18;
          v18 = v34;
        }
      }
      if ( v70 == 2 )
      {
        v63 = *(_QWORD *)v4;
        v35 = (int *)(v63 + 72);
        v36 = KeGetCurrentIrql();
        v60 = v36;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v36, 2);
          LOBYTE(v36) = v60;
        }
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v37 = 0;
          if ( _interlockedbittestandset(v35, 0x1Fu) )
          {
            v37 = ExpWaitForSpinLockExclusiveAndAcquire(v35, v36);
          }
          for ( k = *v35; (*v35 & 0xBFFFFFFF) != 0x80000000; k = *v35 )
          {
            if ( (k & 0x40000000) == 0 )
            {
              _InterlockedOr(v35, 0x40000000u);
            }
            if ( (++v37 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v37);
            }
            else
            {
              _mm_pause();
            }
          }
        }
        else
        {
          ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v35, v36);
        }
        v39 = BugCheckParameter2;
        v40 = 0;
        v41 = 0LL;
        v42 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL);
        v43 = BugCheckParameter2;
        v57 = v42;
        do
        {
          if ( *(_QWORD *)(v39 + 8) )
          {
            v45 = *(_QWORD *)v39;
            v46 = v39;
            if ( *(_QWORD *)(*(_QWORD *)v39 + 64LL)
              && (*(_DWORD *)(v45 + 56) & 0x20) == 0
              && (*(_DWORD *)(v39 + 32) & 0x10000) == 0
              && !*(_QWORD *)(v39 + 80) )
            {
              KeBugCheckEx(0x1Au, 0x42001uLL, v39, 0LL, 0LL);
            }
            v47 = 0LL;
            if ( (v40 & 0xC) == 8
              && (*(_BYTE *)(v45 + 62) & 0xC) == 0
              && (*(_QWORD *)(v45 + 64) || (*(_DWORD *)(v45 + 92) & 0x10000) == 0) )
            {
              if ( (v40 & 0x10) != 0 )
              {
                v48 = 0LL;
              }
              else if ( v40 < 0 )
              {
                v48 = &MiSystemPartition;
              }
              else
              {
                v48 = (ULONG *)*((_QWORD *)qword_140E30108
                               + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
              }
              if ( v48 != *((ULONG **)qword_140E30108 + (*(_WORD *)(v45 + 60) & 0x3FF)) )
              {
                SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v39);
                v52 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences)
                                + 48) & 0x3FFFFFFF;
                if ( v52 != 0x3FFFFFFF )
                {
                  MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v46, v52 - 1);
                  if ( v54 == 1 )
                  {
                    v47 = MiComputeCrossPartitionSectionCharges(v53);
                  }
                }
              }
              v42 = v57;
            }
            if ( *(_QWORD *)(v45 + 64) && (*(_DWORD *)(v45 + 56) & 0x20) == 0 && (*(_DWORD *)(v46 + 32) & 0x10000) == 0 )
            {
              v49 = *(_QWORD *)(v46 + 80);
              if ( !v49 )
              {
                KeBugCheckEx(0x1Au, 0x42001uLL, v46, 0LL, 0LL);
              }
              *(_QWORD *)(v46 + 80) = v49 - 1;
            }
            v41 += v47;
            if ( v42 && !*(_QWORD *)(v39 + 80) && (*(_DWORD *)(v39 + 32) & 0x10000) == 0 )
            {
              inserted = MiInsertUnusedSubsection((_DWORD *)v39);
              v42 = v57;
              v41 += inserted;
            }
            v43 = BugCheckParameter2;
          }
          if ( v39 == v43 )
          {
            break;
          }
          v39 = *(_QWORD *)(v39 + 16);
          if ( !v42 )
          {
            v40 &= ~8u;
          }
        }
        while ( v39 );
        v44 = v60;
        if ( (_BYTE)v60 == 17 )
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *v35 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v35, retaddr);
          }
        }
        else
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *v35 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v35, retaddr);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v44);
          }
          __writecr8(v44);
        }
        if ( v41 )
        {
          MiReturnCrossPartitionSectionCharges(
            *((_QWORD *)qword_140E30108 + (*(_WORD *)(v63 + 60) & 0x3FF)),
            *(_QWORD *)(v63 + 64) != 0LL,
            v41);
        }
        v4 = BugCheckParameter2;
        v6 = v61;
      }
    }
LABEL_91:
    v32 = a1;
    if ( v4 == a1[4] )
    {
      break;
    }
    v4 = *(_QWORD *)(v4 + 16);
    BugCheckParameter2 = v4;
  }
  v8 = a2;
  if ( MayContainPage >= 0 )
  {
    goto LABEL_28;
  }
LABEL_33:
  v26 = KeGetCurrentThread();
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 104), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v6 + 104));
  }
  KeAbPostRelease(v6 + 104);
  v27 = v26->SpecialApcDisable++ == -1;
  if ( v27 && ($782CF2A81CAEA01CE164638178FA3227 *)v26->ApcState.ApcListHead[0].Flink != &v26->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = v18;
  }
  else
  {
    v28 = MiTrimSharedPageFromViews(v18, a3, a4, v6, v64);
    if ( MayContainPage >= 0 )
    {
      return v28;
    }
  }
  return (unsigned int)MayContainPage;
}
