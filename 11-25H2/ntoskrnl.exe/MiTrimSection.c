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
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  bool v31; // zf
  unsigned int v32; // eax
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  _QWORD *v36; // rax
  _QWORD *j; // rdi
  _QWORD *v38; // rax
  int *v39; // r15
  __int64 v40; // rcx
  unsigned int v41; // edi
  int k; // edx
  ULONG_PTR v43; // rdi
  char v44; // r12
  unsigned __int64 v45; // r13
  __int64 v46; // rdx
  ULONG_PTR v47; // rax
  unsigned __int8 v48; // di
  __int64 v49; // r8
  ULONG_PTR v50; // r10
  __int64 v51; // r11
  ULONG *v52; // rax
  __int64 v53; // rax
  __int64 inserted; // rax
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  int v56; // r9d
  __int64 *v57; // rcx
  int v58; // r9d
  KIRQL v59; // di
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-A8h]
  __int64 v61; // [rsp+48h] [rbp-A0h]
  _QWORD *v62; // [rsp+50h] [rbp-98h] BYREF
  int v63; // [rsp+58h] [rbp-90h]
  __int64 v64; // [rsp+60h] [rbp-88h]
  __int64 v65; // [rsp+68h] [rbp-80h]
  unsigned __int64 v66; // [rsp+70h] [rbp-78h]
  __int64 v67; // [rsp+78h] [rbp-70h]
  _QWORD *v68; // [rsp+88h] [rbp-60h]
  __int128 v69; // [rsp+90h] [rbp-58h]
  __int64 retaddr; // [rsp+E8h] [rbp+0h]
  int v74; // [rsp+108h] [rbp+20h]

  v4 = a1[3];
  v5 = a1[1];
  v69 = 0LL;
  v62 = 0LL;
  v6 = *(_QWORD *)v4;
  v65 = *(_QWORD *)v4;
  v63 = a4 & 1;
  v8 = a2;
  v68 = (_QWORD *)v5;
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
  v66 = v17 + 4096;
  CurrentThread = KeGetCurrentThread();
  MayContainPage = 0;
  --CurrentThread->SpecialApcDisable;
  v21 = KeAbPreAcquire(v6 + 104, 0LL, 0LL);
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
    v34 = *v22 & 0x7FFFFFFF;
    while ( 1 )
    {
      v35 = v34;
      v34 = _InterlockedCompareExchange(v22, v34 + 1, v34);
      if ( v35 == v34 )
      {
        break;
      }
      if ( v34 < 0 )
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
  *(_QWORD *)&v69 = *(_QWORD *)(v6 + 8);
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
    for ( i = (_QWORD *)v69; i != (_QWORD *)(v6 + 8); i = (_QWORD *)*i )
    {
      MayContainPage = MiViewMayContainPage(v6, v8, a4, (__int64)i, v12, v66, &v62);
      if ( MayContainPage < 0 )
      {
        break;
      }
      v25 = v62;
      if ( v62 )
      {
        *v62 = v18;
        v18 = v25;
      }
    }
    goto LABEL_33;
  }
  v36 = a1;
  while ( 1 )
  {
    v74 = 1;
    if ( v4 != v36[3] && v4 != v36[4] )
    {
      v59 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 72));
      if ( !*(_DWORD *)(v4 + 104) || (int)MiReferenceSubsection(v4, 0) <= 1 )
      {
        MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v59);
        goto LABEL_91;
      }
      v74 = 2;
      MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v59);
      v36 = a1;
    }
    if ( !v63 && (a4 & 0x20) == 0 || (unsigned int)MiAnyProtosAreMapped(v4, v36) )
    {
      for ( j = *(_QWORD **)(v4 + 88); j != (_QWORD *)(v4 + 88); j = (_QWORD *)*j )
      {
        MayContainPage = MiViewMayContainPage(v6, a2, a4, (__int64)j, v12, v66, &v62);
        if ( MayContainPage < 0 )
        {
          v4 = a1[4];
          BugCheckParameter2 = v4;
          break;
        }
        v38 = v62;
        if ( v62 )
        {
          *v62 = v18;
          v18 = v38;
        }
      }
      if ( v74 == 2 )
      {
        v67 = *(_QWORD *)v4;
        v39 = (int *)(v67 + 72);
        v40 = KeGetCurrentIrql();
        v64 = v40;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v40, 2);
          LOBYTE(v40) = v64;
        }
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v41 = 0;
          if ( _interlockedbittestandset(v39, 0x1Fu) )
          {
            v41 = ExpWaitForSpinLockExclusiveAndAcquire(v39, v40);
          }
          for ( k = *v39; (*v39 & 0xBFFFFFFF) != 0x80000000; k = *v39 )
          {
            if ( (k & 0x40000000) == 0 )
            {
              _InterlockedOr(v39, 0x40000000u);
            }
            if ( (++v41 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v41);
            }
            else
            {
              _mm_pause();
            }
          }
        }
        else
        {
          ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v39, v40);
        }
        v43 = BugCheckParameter2;
        v44 = 0;
        v45 = 0LL;
        v46 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL);
        v47 = BugCheckParameter2;
        v61 = v46;
        do
        {
          if ( *(_QWORD *)(v43 + 8) )
          {
            v49 = *(_QWORD *)v43;
            v50 = v43;
            if ( *(_QWORD *)(*(_QWORD *)v43 + 64LL)
              && (*(_DWORD *)(v49 + 56) & 0x20) == 0
              && (*(_DWORD *)(v43 + 32) & 0x10000) == 0
              && !*(_QWORD *)(v43 + 80) )
            {
              KeBugCheckEx(0x1Au, 0x42001uLL, v43, 0LL, 0LL);
            }
            v51 = 0LL;
            if ( (v44 & 0xC) == 8
              && (*(_BYTE *)(v49 + 62) & 0xC) == 0
              && (*(_QWORD *)(v49 + 64) || (*(_DWORD *)(v49 + 92) & 0x10000) == 0) )
            {
              if ( (v44 & 0x10) != 0 )
              {
                v52 = 0LL;
              }
              else if ( v44 < 0 )
              {
                v52 = &MiSystemPartition;
              }
              else
              {
                v52 = (ULONG *)*((_QWORD *)qword_140E30208
                               + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
              }
              if ( v52 != *((ULONG **)qword_140E30208 + (*(_WORD *)(v49 + 60) & 0x3FF)) )
              {
                SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v43);
                v56 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences)
                                + 48) & 0x3FFFFFFF;
                if ( v56 != 0x3FFFFFFF )
                {
                  MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v50, v56 - 1);
                  if ( v58 == 1 )
                  {
                    v51 = MiComputeCrossPartitionSectionCharges(v57);
                  }
                }
              }
              v46 = v61;
            }
            if ( *(_QWORD *)(v49 + 64) && (*(_DWORD *)(v49 + 56) & 0x20) == 0 && (*(_DWORD *)(v50 + 32) & 0x10000) == 0 )
            {
              v53 = *(_QWORD *)(v50 + 80);
              if ( !v53 )
              {
                KeBugCheckEx(0x1Au, 0x42001uLL, v50, 0LL, 0LL);
              }
              *(_QWORD *)(v50 + 80) = v53 - 1;
            }
            v45 += v51;
            if ( v46 && !*(_QWORD *)(v43 + 80) && (*(_DWORD *)(v43 + 32) & 0x10000) == 0 )
            {
              inserted = MiInsertUnusedSubsection((_DWORD *)v43);
              v46 = v61;
              v45 += inserted;
            }
            v47 = BugCheckParameter2;
          }
          if ( v43 == v47 )
          {
            break;
          }
          v43 = *(_QWORD *)(v43 + 16);
          if ( !v46 )
          {
            v44 &= ~8u;
          }
        }
        while ( v43 );
        v48 = v64;
        if ( (_BYTE)v64 == 17 )
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *v39 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v39, retaddr);
          }
        }
        else
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *v39 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v39, retaddr);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
          }
          __writecr8(v48);
        }
        if ( v45 )
        {
          MiReturnCrossPartitionSectionCharges(
            *((_QWORD *)qword_140E30208 + (*(_WORD *)(v67 + 60) & 0x3FF)),
            *(_QWORD *)(v67 + 64) != 0LL,
            v45);
        }
        v4 = BugCheckParameter2;
        v6 = v65;
      }
    }
LABEL_91:
    v36 = a1;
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
    ExfReleasePushLockShared(v6 + 104);
  }
  KeAbPostRelease(v6 + 104);
  v31 = v26->SpecialApcDisable++ == -1;
  if ( v31 && ($782CF2A81CAEA01CE164638178FA3227 *)v26->ApcState.ApcListHead[0].Flink != &v26->152 )
  {
    KiCheckForKernelApcDelivery(v28, v27, v29, v30);
  }
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = v18;
  }
  else
  {
    v32 = MiTrimSharedPageFromViews(v18, a3, a4, v6, v68);
    if ( MayContainPage >= 0 )
    {
      return v32;
    }
  }
  return (unsigned int)MayContainPage;
}
