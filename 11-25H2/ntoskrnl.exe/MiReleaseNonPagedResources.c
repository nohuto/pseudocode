/*
 * XREFs of MiReleaseNonPagedResources
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateKernelStackPages
 *     MiAllocateProcessShadow
 *     MiChargeSystemImageCommitment
 *     MiCreateBootSlabEntries
 *     MiCreateSlabEntry
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDeleteProcessShadow
 *     MiDeleteSubsectionLargePages
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiFindContiguousPagesEx
 *     MiFinishHardFault
 *     MiFreeLargePageCharges
 *     MiFreePageFileHashPfns
 *     MiFreeSecureKernelPage
 *     MiFreeSlabEntry
 *     MiFreeSmallPageFromMdl
 *     MiGetFileHashPage
 *     MiIdealClusterPage
 *     MiManageUltraSpacePageTable
 *     MiMapPageFileHash
 *     MiMoveBadPageChargesCrossPartition
 *     MiMoveBadPagePartition
 *     MiObtainMdlCharges
 *     MiPfnRangeIsZero
 *     MiPrefetchReleasePreallocatedPages
 *     MiPrefetchVirtualMemory
 *     MiProcessVaContiguityInformation
 *     MiRebuildLargePage
 *     MiReplenishSlabAllocator
 *     MiReplenishUltraPageTables
 *     MiReturnMdlCharges
 *     MiStoreReleaseReservedPageCharges
 *     MiUnlinkBadPages
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmFreeNonChargedSecurePages
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     MiReleaseSpinLockExclusive
 *     MiRestockOverCommit
 */

void __fastcall MiReleaseNonPagedResources(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rsi
  KIRQL v5; // r15
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v8; // eax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  bool v14; // cf
  struct _KPRCB *v15; // r9
  signed __int32 CachedResidentAvailable; // edx
  bool v17; // zf
  signed __int32 v18; // eax
  LONG *v19; // rcx
  unsigned __int64 v20; // rdx
  _KEVENT *v21; // rcx
  _KEVENT *v22; // rcx
  _KEVENT *v23; // rcx
  _KEVENT *v24; // rcx
  _DWORD *v25; // rbp
  LONG *v26; // rcx
  KIRQL v27; // r14

  v2 = a2;
  v4 = a2;
  if ( a2 )
  {
    v5 = 17;
    if ( !*(_QWORD *)(a1 + 16904) )
    {
      goto LABEL_3;
    }
    v25 = (_DWORD *)(a1 + 16888);
    v26 = (LONG *)(a1 + 16888);
    if ( KeGetCurrentIrql() == 2 )
    {
      v27 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v26);
    }
    else
    {
      v27 = ExAcquireSpinLockExclusive(v26);
    }
    v4 = MiRestockOverCommit(a1, v2);
    MiReleaseSpinLockExclusive(v25, v27);
    if ( v4 )
    {
LABEL_3:
      if ( (ULONG *)a1 == &MiSystemPartition )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
        for ( i = CurrentPrcb->CachedCommit; i + v4 <= 0x100; i = v8 )
        {
          v8 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v4, i);
          if ( v8 == i )
          {
            v9 = v2;
            goto LABEL_14;
          }
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 19328), -(__int64)v4);
      v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 19264), -(__int64)v4);
      v11 = *(_QWORD *)(a1 + 16864);
      v12 = *(_QWORD *)(a1 + 16856);
      v13 = v10 - v4;
      if ( v10 - v4 > v10 )
      {
        if ( v13 >= v11 && v10 < v11 )
        {
          goto LABEL_32;
        }
        if ( v10 >= v12 )
        {
          goto LABEL_13;
        }
        v14 = v13 < v12;
      }
      else
      {
        if ( v10 >= v11 && v13 < v11 )
        {
          goto LABEL_32;
        }
        if ( v13 >= v12 )
        {
          goto LABEL_13;
        }
        v14 = v10 < v12;
      }
      if ( v14 )
      {
        goto LABEL_13;
      }
LABEL_32:
      v19 = (LONG *)(a1 + 16888);
      if ( KeGetCurrentIrql() == 2 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(v19);
      }
      else
      {
        v5 = ExAcquireSpinLockExclusive(v19);
      }
      v20 = *(_QWORD *)(a1 + 19264);
      if ( v20 < *(_QWORD *)(a1 + 16856) )
      {
        v23 = *(_KEVENT **)(a1 + 296);
        if ( !v23->Header.SignalState )
        {
          KeSetEvent(v23, 0, 0);
        }
        v24 = *(_KEVENT **)(a1 + 304);
        if ( v24->Header.SignalState != 1 )
        {
          goto LABEL_40;
        }
        KeResetEvent(v24);
        v22 = *(_KEVENT **)(a1 + 312);
      }
      else
      {
        v21 = *(_KEVENT **)(a1 + 304);
        if ( v20 >= *(_QWORD *)(a1 + 16864) )
        {
          if ( !v21->Header.SignalState )
          {
            KeSetEvent(v21, 0, 0);
          }
          if ( *(_QWORD *)(a1 + 19608) == *(_QWORD *)(a1 + 16840) )
          {
            KeSetEvent(*(PRKEVENT *)(a1 + 312), 0, 0);
          }
        }
        else if ( v21->Header.SignalState == 1 )
        {
          KeResetEvent(v21);
          KeResetEvent(*(PRKEVENT *)(a1 + 312));
        }
        v22 = *(_KEVENT **)(a1 + 296);
        if ( v22->Header.SignalState != 1 )
        {
          goto LABEL_40;
        }
      }
      KeResetEvent(v22);
LABEL_40:
      MiReleaseSpinLockExclusive((_DWORD *)(a1 + 16888), v5);
    }
  }
LABEL_13:
  v9 = v2;
  if ( (ULONG *)a1 == &MiSystemPartition )
  {
LABEL_14:
    v15 = KeGetCurrentPrcb();
    CachedResidentAvailable = v15->CachedResidentAvailable;
    if ( CachedResidentAvailable != -1 )
    {
      do
      {
        if ( v2 + CachedResidentAvailable > 0x100 || v2 >= 0x80000 )
        {
          break;
        }
        v18 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v15->CachedResidentAvailable,
                v2 + CachedResidentAvailable,
                CachedResidentAvailable);
        v17 = CachedResidentAvailable == v18;
        CachedResidentAvailable = v18;
        if ( v17 )
        {
          return;
        }
      }
      while ( v18 != -1 );
      if ( CachedResidentAvailable > 192
        && CachedResidentAvailable == _InterlockedCompareExchange(
                                        (volatile signed __int32 *)&v15->CachedResidentAvailable,
                                        192,
                                        CachedResidentAvailable) )
      {
        v9 = v2 + CachedResidentAvailable - 192;
      }
      v2 = v9;
    }
  }
  if ( v2 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 18752), v2);
  }
}
