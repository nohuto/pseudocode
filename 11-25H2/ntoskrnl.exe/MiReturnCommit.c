/*
 * XREFs of MiReturnCommit
 * Callers:
 *     MiAcquireNonPagedResources
 *     MiAddLockedPageCharge
 *     MiAllocatePerSessionProtos
 *     MiAttemptPageFileReductionApc
 *     MiChargeForLockedPage
 *     MiChargeSegmentCommit
 *     MiCheckControlArea
 *     MiCheckProtoPtePageState
 *     MiCommitExistingVad
 *     MiCopyOnWrite
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateImageFileMap
 *     MiCreateLargePfnList
 *     MiCreatePagingFileMap
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDecommitRegion
 *     MiDeleteKernelStackPages
 *     MiDeletePagingFiles
 *     MiDeletePerSessionProtos
 *     MiDeleteSegmentPages
 *     MiDeleteVadBitmap
 *     MiFreePartitionPhysicalPages
 *     MiGetCloneCharges
 *     MiGetSubsectionCharges
 *     MiInitializeBootShadowStackPage
 *     MiInsertInSystemSpace
 *     MiInsertPartitionPages
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiMakePartitionActive
 *     MiMarkBootGuardPage
 *     MiObtainPoolCharges
 *     MiObtainSystemCharges
 *     MiPfPutPagesInTransition
 *     MiProbeLockFrame
 *     MiReferenceActiveSubsection
 *     MiReleaseCommitForResetPages
 *     MiReleaseNonPagedResourcesNotExposed
 *     MiReleaseOutSwappedProcessCommit
 *     MiRemoveMappedPtes
 *     MiRemovePhysicalMemory
 *     MiRemoveVadCharges
 *     MiReplenishUltraPageTables
 *     MiResolveMappedFileFault
 *     MiResolveProtoPteFault
 *     MiReturnCloneCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiReturnExcessPoolCommit
 *     MiReturnFaultCharges
 *     MiReturnFullProcessCommitment
 *     MiReturnPoolCharges
 *     MiReturnSystemCharges
 *     MiRotateToFrameBuffer
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MiUnlockWsle
 *     MiUnmapReturnCharges
 *     MiUnmapReturnSystemCommit
 *     MiUnmapViewSubsections
 *     MiWriteCompletePfn
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmFreeIndependentPages
 *     NtLockVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     MiReleaseSpinLockExclusive
 *     MiRestockOverCommit
 */

void __fastcall MiReturnCommit(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // rdi
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v8; // eax
  _QWORD *v9; // rsi
  unsigned __int64 v10; // rax
  _QWORD *v11; // r14
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rdi
  unsigned __int64 v15; // rcx
  LONG *v16; // rcx
  KIRQL v17; // bp
  _KEVENT *v18; // rcx
  _KEVENT *v19; // rcx
  _KEVENT *v20; // rcx
  _KEVENT *v21; // rcx
  LONG *v22; // rcx
  KIRQL v23; // r14

  if ( !a2 )
  {
    return;
  }
  v4 = a2;
  if ( *(_QWORD *)(a1 + 16904) && (a3 & 0x10) == 0 )
  {
    v22 = (LONG *)(a1 + 16888);
    if ( KeGetCurrentIrql() == 2 )
    {
      v23 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v22);
    }
    else
    {
      v23 = ExAcquireSpinLockExclusive(v22);
    }
    v4 = MiRestockOverCommit(a1, v4);
    MiReleaseSpinLockExclusive((_DWORD *)(a1 + 16888), v23);
    if ( !v4 )
    {
      return;
    }
  }
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
    if ( (a3 & 0x10) != 0 )
    {
      goto LABEL_11;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
    for ( i = CurrentPrcb->CachedCommit; i + v4 <= 0x100; i = v8 )
    {
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v4, i);
      if ( v8 == i )
      {
        return;
      }
    }
  }
  else if ( (a3 & 0x10) != 0 )
  {
    goto LABEL_11;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 19328), -(__int64)v4);
LABEL_11:
  v9 = (_QWORD *)(a1 + 19264);
  v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 19264), -(__int64)v4);
  v11 = (_QWORD *)(a1 + 16864);
  v12 = *(_QWORD *)(a1 + 16864);
  v13 = v10 - v4;
  v14 = (_QWORD *)(a1 + 16856);
  v15 = *(_QWORD *)(a1 + 16856);
  if ( v13 > v10 )
  {
    if ( v13 >= v12 && v10 < v12 )
    {
      goto LABEL_22;
    }
    if ( v13 >= v15 && v10 < v15 )
    {
      goto LABEL_15;
    }
  }
  else
  {
    if ( v10 >= v12 && v13 < v12 )
    {
      goto LABEL_22;
    }
    if ( v10 >= v15 && v13 < v15 )
    {
LABEL_15:
      v11 = (_QWORD *)(a1 + 16864);
      v14 = (_QWORD *)(a1 + 16856);
      v9 = (_QWORD *)(a1 + 19264);
LABEL_22:
      v16 = (LONG *)(a1 + 16888);
      if ( KeGetCurrentIrql() == 2 )
      {
        v17 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v16);
      }
      else
      {
        v17 = ExAcquireSpinLockExclusive(v16);
      }
      if ( *v9 < *v14 )
      {
        v20 = *(_KEVENT **)(a1 + 296);
        if ( !v20->Header.SignalState )
        {
          KeSetEvent(v20, 0, 0);
        }
        v21 = *(_KEVENT **)(a1 + 304);
        if ( v21->Header.SignalState != 1 )
        {
          goto LABEL_30;
        }
        KeResetEvent(v21);
        v19 = *(_KEVENT **)(a1 + 312);
      }
      else
      {
        v18 = *(_KEVENT **)(a1 + 304);
        if ( *v9 >= *v11 )
        {
          if ( !v18->Header.SignalState )
          {
            KeSetEvent(v18, 0, 0);
          }
          if ( *(_QWORD *)(a1 + 19608) == *(_QWORD *)(a1 + 16840) )
          {
            KeSetEvent(*(PRKEVENT *)(a1 + 312), 0, 0);
          }
          v19 = *(_KEVENT **)(a1 + 296);
          if ( v19->Header.SignalState != 1 )
          {
            goto LABEL_30;
          }
        }
        else
        {
          if ( v18->Header.SignalState == 1 )
          {
            KeResetEvent(v18);
            KeResetEvent(*(PRKEVENT *)(a1 + 312));
          }
          v19 = *(_KEVENT **)(a1 + 296);
          if ( v19->Header.SignalState != 1 )
          {
            goto LABEL_30;
          }
        }
      }
      KeResetEvent(v19);
LABEL_30:
      MiReleaseSpinLockExclusive((_DWORD *)(a1 + 16888), v17);
    }
  }
}
