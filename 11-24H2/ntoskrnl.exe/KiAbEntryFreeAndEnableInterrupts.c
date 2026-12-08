/*
 * XREFs of KiAbEntryFreeAndEnableInterrupts
 * Callers:
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleaseFastMutexUnsafe
 *     ExReleasePushLockEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleasePushLockSharedEx
 *     FsRtlReleaseHeaderMutex
 *     IopReleaseFileObjectLock
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbUserModeEntryFree
 *     KeReleaseGuardedMutex
 *     KiAbCleanupLockEntriesState
 *     KiAbProcessPreContextSwitch
 *     KiAbUmPostWait
 *     MiAddViewsForSection
 *     MiManageSubsectionView
 *     MiPostInsertVad
 *     MiSetVadDeleted
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockVadShared
 *     ObpReleaseLookupContext
 *     PspUnlockProcessListShared
 *     PspUnlockProcessShared
 *     PspUnlockProcessThreadListShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegPageRangeShrink
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 * Callees:
 *     KiAbEntryRemoveFromTree
 *     KiAbThreadRemoveBoostsSlow
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall KiAbEntryFreeAndEnableInterrupts(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  struct _KTHREAD *v7; // r14
  __int64 v9; // rbx
  unsigned __int8 v10; // cl
  struct _KPRCB *v11; // rcx
  signed __int32 *v12; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  unsigned __int32 v17; // eax
  unsigned __int32 v18; // ett

  v7 = (struct _KTHREAD *)a2;
  if ( *(__int64 *)a1 < 0 )
  {
    *(_BYTE *)a1 |= 2u;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v17 = *SchedulerAssist;
      do
      {
        a2 = v17;
        LODWORD(a2) = v17 & 0xFFDFFFFF;
        v18 = v17;
        v17 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v17 & 0xFFDFFFFF, v17);
      }
      while ( v18 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    KiAbEntryRemoveFromTree((_KLOCK_ENTRY *)a1, a2);
    _disable();
  }
  v9 = *(unsigned int *)(a1 + 80);
  *(_DWORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_QWORD *)a1 = 0LL;
  if ( a4 )
  {
    v10 = *(_BYTE *)(a1 + 8) & 0x3F;
    *(_WORD *)(a1 - 88LL * v10 - 8) |= (unsigned __int8)(1 << v10);
  }
  v11 = KeGetCurrentPrcb();
  v12 = (signed __int32 *)v11->SchedulerAssist;
  if ( v12 )
  {
    _m_prefetchw(v12);
    v15 = *v12;
    do
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange(v12, v15 & 0xFFDFFFFF, v15);
    }
    while ( v16 != v15 );
    if ( (v15 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v11);
    }
  }
  _enable();
  if ( a5 )
  {
    *a5 = v9;
  }
  else if ( (_DWORD)v9 )
  {
    KiAbThreadRemoveBoostsSlow(v7, a3, v9, 0LL);
  }
}
