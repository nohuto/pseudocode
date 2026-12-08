/*
 * XREFs of MiCheckControlArea
 * Callers:
 *     MiAddViewsForSection
 *     MiDereferenceControlArea
 *     MiDereferenceControlAreaBySection
 *     MiFlushRelease
 *     MiReleaseFaultCharges
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MiUnmapViewSubsections
 *     MmPurgeSection
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCleanSection
 *     MiClearFilePointer
 *     MiDeleteDebuggerPatches
 *     MiImageUnused
 *     MiInsertUnusedSegment
 *     MiPurgeImageSection
 *     MiReleaseControlAreaWaiters
 *     MiReleaseSpinLockExclusive
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnImageBase
 *     MiReturnResident
 *     MiSegmentDelete
 *     MiShouldTrimUnusedSegments
 *     MiWalkEntireImage
 *     PsGetNextPartition
 */

void __fastcall MiCheckControlArea(ULONG_PTR a1, KIRQL a2)
{
  __int16 v2; // r8
  __int64 v3; // r12
  _QWORD *v4; // r14
  __int64 inserted; // rdi
  unsigned int v6; // ebx
  __int64 v9; // r15
  __int64 **v10; // rcx
  __int64 *v11; // rdx
  __int64 *v12; // r8
  int v13; // eax
  int v14; // ecx
  LONG *v15; // rcx
  _QWORD *i; // rbx
  unsigned int v17; // eax
  bool v18; // zf
  __int64 v19; // [rsp+20h] [rbp-58h] BYREF
  __int128 v20; // [rsp+28h] [rbp-50h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v2 = *(_WORD *)(a1 + 60);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  inserted = 0LL;
  v6 = 0;
  v19 = -1LL;
  v20 = 0LL;
  v9 = *((_QWORD *)qword_140E30208 + (v2 & 0x3FF));
  if ( !*(_QWORD *)(a1 + 40) && !*(_QWORD *)(a1 + 24) )
  {
    v13 = *(_DWORD *)(a1 + 56);
    if ( (v3 & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      v6 = 2;
      *(_DWORD *)(a1 + 56) = v13 | 1;
      goto LABEL_26;
    }
    if ( !*(_QWORD *)(a1 + 32) )
    {
      v6 = 2;
      *(_DWORD *)(a1 + 56) = v13 | 1;
      MiClearFilePointer(a1);
      goto LABEL_26;
    }
    if ( (v13 & 0x20) == 0 )
    {
      goto LABEL_24;
    }
    MiImageUnused(a1, 1, (__int64)&v19);
    v14 = *(_DWORD *)(a1 + 56);
    if ( (v14 & 0x20000) != 0 && (v14 & 0x8000000) == 0 )
    {
      v6 = 16;
    }
    if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
    {
      v6 = 16;
    }
    else if ( v6 != 16 )
    {
LABEL_17:
      if ( (*(_DWORD *)(a1 + 56) & 0x8020000) == 0x20000 )
      {
        MiReturnImageBase((__int64)&v19);
        v19 = -1LL;
        v6 |= 4u;
        v20 = 0LL;
        MiPurgeImageSection(a1);
      }
      if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
      {
        MiWalkEntireImage(a1, 0LL, 32, 0xFFFFFFFF);
        MiDeleteDebuggerPatches(a1);
      }
      if ( v6 >= 0x10 )
      {
        v6 &= ~0x10u;
        a2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
        v17 = *(_DWORD *)(a1 + 56) & 0xFFFFFFFB;
        v18 = (*(_QWORD *)(a1 + 40))-- == 1LL;
        *(_DWORD *)(a1 + 56) = v17;
        if ( !v18 || *(_QWORD *)(a1 + 24) )
        {
          v6 |= 8u;
        }
        else if ( !*(_QWORD *)(a1 + 32) )
        {
          v6 = 2;
          *(_DWORD *)(a1 + 56) = v17 | 1;
          MiImageUnused(a1, 1, (__int64)&v19);
          MiClearFilePointer(a1);
          goto LABEL_26;
        }
      }
      if ( (v6 & 8) != 0 )
      {
        v6 = v6 & 0xFFFFFFF2 | 4;
      }
      else if ( (v6 & 2) == 0 )
      {
LABEL_24:
        if ( (*(_DWORD *)(a1 + 56) & 0x40000) != 0 )
        {
          v6 |= 1u;
        }
        else
        {
          inserted = MiInsertUnusedSegment(a1);
        }
      }
LABEL_26:
      v10 = (__int64 **)(a1 + 80);
      goto LABEL_27;
    }
    *(_QWORD *)(a1 + 40) = 1LL;
    *(_DWORD *)(a1 + 56) = v14 | 4;
    MiReleaseSpinLockExclusive((_DWORD *)(a1 + 72), a2);
    goto LABEL_17;
  }
  v10 = (__int64 **)(a1 + 80);
  if ( *v10 )
  {
    v11 = *v10;
    v6 = 4;
    do
    {
LABEL_4:
      v12 = (__int64 *)*v11;
      if ( (v11[1] & 3) != 0 )
      {
        *v11 = (__int64)v4;
        v4 = v11;
        *v10 = v12;
      }
      else
      {
        v10 = (__int64 **)v11;
      }
      v11 = v12;
    }
    while ( v12 );
    goto LABEL_29;
  }
LABEL_27:
  if ( (v6 & 4) == 0 )
  {
    goto LABEL_30;
  }
  v11 = *v10;
  if ( *v10 )
  {
    goto LABEL_4;
  }
LABEL_29:
  v6 &= ~4u;
LABEL_30:
  if ( v6 )
  {
    if ( (v6 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 40) = 1LL;
      MiCleanSection(a1, a2, 0);
    }
    else
    {
      v15 = (LONG *)(a1 + 72);
      if ( a2 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v15);
      }
      else
      {
        ExReleaseSpinLockExclusive(v15, a2);
      }
      MiSegmentDelete(a1);
    }
  }
  else
  {
    if ( a2 == 17 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        *(_DWORD *)(a1 + 72) = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 72), retaddr);
      }
    }
    else
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        *(_DWORD *)(a1 + 72) = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 72), retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(a2);
    }
    MiReleaseControlAreaWaiters(v4);
    if ( qword_140E3D9C0 >= (unsigned __int64)qword_140E3D060 )
    {
      if ( (unsigned int)MiShouldTrimUnusedSegments(&MiSystemPartition) )
      {
        for ( i = PsGetNextPartition(0LL); i; i = PsGetNextPartition(i) )
        {
          if ( *(_QWORD *)(*i + 2104LL) )
          {
            KeSetEvent((PRKEVENT)(*i + 1784LL), 0, 0);
          }
        }
      }
    }
  }
  if ( inserted )
  {
    if ( v3 )
    {
      MiReturnCommit(v9, inserted, 0);
    }
    MiReturnResident(v9, inserted);
    MiReturnCrossPartitionCharges(v9, 0, v3 != 0, inserted);
  }
  MiReturnImageBase((__int64)&v19);
}
