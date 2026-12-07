/*
 * XREFs of MiChargeCommit
 * Callers:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     MiAcquireNonPagedResources
 *     MiAddLockedPageCharge
 *     MiAllocatePerSessionProtos
 *     MiAttemptPageFileReductionApc
 *     MiChargeForLockedPage
 *     MiChargeForWriteInProgressPage
 *     MiChargeFullProcessCommitment
 *     MiChargeSegmentCommit
 *     MiCheckProtoPtePageState
 *     MiCopyOnWrite
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateImageFileMap
 *     MiCreateLargePfnList
 *     MiCreatePagingFileMap
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiGetCloneCharges
 *     MiGetSubsectionCharges
 *     MiHardFaultPageRelease
 *     MiInitializeCommitment
 *     MiInsertInSystemSpace
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiMakePartitionActive
 *     MiObtainFaultCharges
 *     MiObtainPoolCharges
 *     MiObtainSystemCharges
 *     MiProbeLockFrame
 *     MiPurgeSubsection
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReferenceActiveSubsection
 *     MiReplenishUltraPageTables
 *     MiResolveProtoPteFault
 *     MiRotateToFrameBuffer
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MmChargeResources
 *     MmCreateProcessAddressSpace
 *     NtLockVirtualMemory
 *     RtlpHpEnvAllocVA
 *     SmAcquireReleaseCharges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCauseOverCommitPopup
 *     MiConsumeOverCommit
 *     MiExtendPageFilesIfNecessary
 *     MiFreeExcessSegments
 *     MiIssuePageExtendRequest
 *     MiPulseCommitSignal
 *     MiReleaseSpinLockExclusive
 *     MiReleaseSpinLockShared
 *     MiReplenishLocalCommit
 */

__int64 __fastcall MiChargeCommit(__int64 a1, unsigned __int64 a2, char a3)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int64 i; // rcx
  signed __int32 v8; // eax
  char v10; // r14
  __int64 v11; // rcx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rdi
  unsigned __int64 CachedCommit; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rax
  LONG *v27; // rcx
  KIRQL v28; // dl
  unsigned __int64 v29; // rcx
  bool v30; // zf
  volatile signed __int32 *v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  _KEVENT *v35; // rcx
  _KEVENT *v36; // rcx
  _KEVENT *v37; // rcx
  _KEVENT *v38; // rcx
  KIRQL v39; // r12
  LONG *v40; // rcx
  KIRQL v41; // al
  int v42; // edx
  int v43; // edx
  KIRQL v44; // al
  __int64 v45; // [rsp+30h] [rbp-48h]
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-40h] BYREF
  int v47; // [rsp+80h] [rbp+8h]
  unsigned __int8 v48; // [rsp+90h] [rbp+18h]
  int v49; // [rsp+98h] [rbp+20h]

LABEL_1:
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (ULONG *)a1 == &MiSystemPartition && (a3 & 0x10) == 0 )
  {
    _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
    for ( i = CurrentPrcb->CachedCommit; a2 <= i; i = v8 )
    {
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i - a2, i);
      if ( v8 == i )
      {
        return 1LL;
      }
    }
  }
  v47 = 0;
  v10 = a3 | 2;
  if ( (a3 & 4) == 0 )
  {
    v10 = a3;
  }
  if ( (v10 & 8) == 0 )
  {
    if ( (v10 & 7) != 0 )
    {
      v11 = 0LL;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 16896);
    }
    goto LABEL_13;
  }
  v10 |= 2u;
  if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0
    && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    v10 |= 4u;
    v11 = 0LL;
LABEL_13:
    v45 = v11;
    goto LABEL_14;
  }
  v11 = 64LL;
  v45 = 64LL;
  if ( (ULONG *)a1 != &MiSystemPartition && *(_QWORD *)(a1 + 18512) >> 6 < 0x40uLL )
  {
    v11 = *(_QWORD *)(a1 + 18512) >> 6;
    v45 = v11;
  }
LABEL_14:
  while ( 2 )
  {
    while ( 2 )
    {
      v49 = v10 & 4;
      while ( 1 )
      {
        v12 = *(_QWORD *)(a1 + 19264);
        v13 = a2 + v12;
        if ( a2 + v12 <= v12 )
        {
          v32 = v49;
          goto LABEL_57;
        }
        if ( v11 + v13 < v13 )
        {
          v32 = v10 & 4;
LABEL_57:
          if ( !v32 )
          {
            if ( (v10 & 2) == 0 )
            {
              ++*(_DWORD *)(a1 + 19708);
              if ( (v10 & 1) == 0 )
              {
                MiCauseOverCommitPopup(a1);
              }
              MiPulseCommitSignal(a1);
            }
            return 0LL;
          }
          if ( !v11 )
          {
            ++dword_140E303C4;
          }
LABEL_73:
          if ( a2 )
          {
            if ( (unsigned int)MiConsumeOverCommit((_QWORD *)a1, a2, v11) )
            {
              return 1LL;
            }
            goto LABEL_1;
          }
          goto LABEL_22;
        }
        v14 = *(_QWORD *)(a1 + 19608);
        if ( v11 + v13 <= v14 )
        {
          if ( !v47 && v13 >= *(_QWORD *)(a1 + 16872) )
          {
            Timeout.QuadPart = 0LL;
            if ( (v10 & 4) == 0
              && (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0
              && KeGetCurrentIrql() < 2u
              && v14 != *(_QWORD *)(a1 + 16840)
              && *(_DWORD *)(a1 + 2460) )
            {
              v41 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
              v42 = *(_DWORD *)(a1 + 2456);
              if ( v42 )
              {
                v43 = v42 + 1;
              }
              else
              {
                *(_WORD *)(a1 + 2464) = 0;
                *(_DWORD *)(a1 + 2468) = 0;
                v43 = 1;
                *(_BYTE *)(a1 + 2466) = 6;
                *(_QWORD *)(a1 + 2480) = a1 + 2472;
                *(_QWORD *)(a1 + 2472) = a1 + 2472;
              }
              *(_DWORD *)(a1 + 2456) = v43;
              MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v41);
              Timeout = Mi10Milliseconds;
              KeWaitForSingleObject((PVOID)(a1 + 2464), Executive, 0, 0, &Timeout);
              v44 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
              --*(_DWORD *)(a1 + 2456);
              MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v44);
            }
            v47 = 1;
          }
LABEL_22:
          v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 19264), v13, v12);
          if ( v12 == v15 )
          {
            v16 = *(_QWORD *)(a1 + 16864);
            v17 = v15 + a2;
            v18 = *(_QWORD *)(a1 + 16856);
            if ( v15 + a2 > v15 )
            {
              if ( (v17 < v16 || v15 >= v16) && (v17 < v18 || v15 >= v18) )
              {
                goto LABEL_26;
              }
            }
            else if ( (v15 < v16 || v17 >= v16) && (v15 < v18 || v17 >= v18) )
            {
              goto LABEL_26;
            }
            v40 = (LONG *)(a1 + 16888);
            if ( KeGetCurrentIrql() == 2 )
            {
              v39 = 17;
              ExAcquireSpinLockExclusiveAtDpcLevel(v40);
            }
            else
            {
              v39 = ExAcquireSpinLockExclusive(v40);
            }
            v34 = *(_QWORD *)(a1 + 19264);
            if ( v34 < *(_QWORD *)(a1 + 16856) )
            {
              v37 = *(_KEVENT **)(a1 + 296);
              if ( !v37->Header.SignalState )
              {
                KeSetEvent(v37, 0, 0);
              }
              v38 = *(_KEVENT **)(a1 + 304);
              if ( v38->Header.SignalState != 1 )
              {
                goto LABEL_107;
              }
              KeResetEvent(v38);
              v36 = *(_KEVENT **)(a1 + 312);
            }
            else
            {
              v35 = *(_KEVENT **)(a1 + 304);
              if ( v34 >= *(_QWORD *)(a1 + 16864) )
              {
                if ( !v35->Header.SignalState )
                {
                  KeSetEvent(v35, 0, 0);
                }
                if ( *(_QWORD *)(a1 + 19608) == *(_QWORD *)(a1 + 16840) )
                {
                  KeSetEvent(*(PRKEVENT *)(a1 + 312), 0, 0);
                }
                v36 = *(_KEVENT **)(a1 + 296);
                if ( v36->Header.SignalState != 1 )
                {
                  goto LABEL_107;
                }
              }
              else
              {
                if ( v35->Header.SignalState == 1 )
                {
                  KeResetEvent(v35);
                  KeResetEvent(*(PRKEVENT *)(a1 + 312));
                }
                v36 = *(_KEVENT **)(a1 + 296);
                if ( v36->Header.SignalState != 1 )
                {
                  goto LABEL_107;
                }
              }
            }
            KeResetEvent(v36);
LABEL_107:
            MiReleaseSpinLockExclusive((_DWORD *)(a1 + 16888), v39);
LABEL_26:
            if ( (v10 & 0x10) == 0 )
            {
              v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 19328), a2);
              v20 = *(_QWORD *)(a1 + 16832);
              v21 = a2 + v19;
              do
              {
                if ( v21 <= v20 )
                {
                  break;
                }
                v33 = v20;
                v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16832), v21, v20);
              }
              while ( v33 != v20 );
            }
            if ( (v10 & 2) == 0 )
            {
              v22 = *(_QWORD *)(a1 + 19608);
              MiExtendPageFilesIfNecessary(a1, v17, v22);
              if ( (v10 & 1) == 0 && v17 >= *(_QWORD *)(a1 + 16864) && v22 == *(_QWORD *)(a1 + 16840) )
              {
                MiFreeExcessSegments((ULONG *)a1);
              }
              if ( (ULONG *)a1 == &MiSystemPartition )
              {
                CachedCommit = CurrentPrcb->CachedCommit;
                if ( CachedCommit < 0x80 )
                {
                  v24 = v17;
                  v25 = 256 - CachedCommit + v17;
                  if ( v25 > v24 && v25 + v45 > v24 && v25 + v45 <= v22 )
                  {
                    MiReplenishLocalCommit(a1, (__int64)CurrentPrcb, v24, 256 - CachedCommit);
                  }
                }
              }
            }
            return 1LL;
          }
          v11 = v45;
          goto LABEL_14;
        }
        v26 = *(_QWORD *)(a1 + 16864);
        if ( v13 >= v26 && v12 < v26 )
        {
          MiPulseCommitSignal(a1);
          v11 = v45;
        }
        v49 = v10 & 4;
        if ( (v10 & 4) != 0 )
        {
          if ( !v11 )
          {
            ++dword_140E303C0;
          }
          goto LABEL_73;
        }
        v27 = (LONG *)(a1 + 16888);
        if ( KeGetCurrentIrql() == 2 )
        {
          v48 = 17;
          ExAcquireSpinLockSharedAtDpcLevel(v27);
          v28 = 17;
        }
        else
        {
          v28 = ExAcquireSpinLockShared(v27);
          v48 = v28;
        }
        v12 = *(_QWORD *)(a1 + 19264);
        v29 = *(_QWORD *)(a1 + 19608);
        v13 = a2 + v12;
        if ( a2 + v12 > v12 && v13 + v45 >= v13 )
        {
          break;
        }
        MiReleaseSpinLockShared((volatile signed __int32 *)(a1 + 16888), v28);
        v11 = v45;
      }
      if ( v13 + v45 <= v29 )
      {
        MiReleaseSpinLockShared((volatile signed __int32 *)(a1 + 16888), v28);
        v11 = v45;
        continue;
      }
      break;
    }
    if ( (v10 & 2) != 0 )
    {
      MiReleaseSpinLockShared((volatile signed __int32 *)(a1 + 16888), v28);
      return 0LL;
    }
    v30 = v29 == *(_QWORD *)(a1 + 16840);
    v31 = (volatile signed __int32 *)(a1 + 16888);
    if ( v30 )
    {
      MiReleaseSpinLockShared(v31, v28);
      ++*(_DWORD *)(a1 + 19700);
      if ( (ULONG *)a1 != &MiSystemPartition )
      {
        return 0LL;
      }
      if ( (v10 & 1) != 0 )
      {
        MiIssuePageExtendRequest(a1, a2, 10, 0);
        return 0LL;
      }
      if ( !MiIssuePageExtendRequest(a1, a2, 8, 0) )
      {
        MiCauseOverCommitPopup(a1);
        return 0LL;
      }
      goto LABEL_22;
    }
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)v31);
    if ( v48 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
      }
      __writecr8(v48);
    }
    if ( (v10 & 1) != 0 )
    {
      ++*(_DWORD *)(a1 + 19704);
      MiIssuePageExtendRequest(a1, 0x1000uLL, 2, 0);
      return 0LL;
    }
    else
    {
      if ( MiIssuePageExtendRequest(a1, a2, 0, 0xFFu) )
      {
        v11 = v45;
        continue;
      }
      ++*(_DWORD *)(a1 + 19696);
      MiCauseOverCommitPopup(a1);
      return 0LL;
    }
  }
}
