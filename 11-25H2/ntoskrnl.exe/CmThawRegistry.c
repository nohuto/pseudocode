/*
 * XREFs of CmThawRegistry
 * Callers:
 *     CmFreezeRegistry
 *     CmpFreezeThawWorker
 *     NtThawRegistry
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpEnableLazyFlush
 *     CmpGetNextActiveHive
 *     CmpLockFreezeQueue
 *     CmpLockRegistryExclusive
 *     CmpReleaseShutdownRundown
 *     CmpUnLockFreezeQueue
 *     CmpUnlockRegistry
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveWriter
 *     KeCancelTimer
 *     KeSetEvent
 */

__int64 CmThawRegistry()
{
  unsigned int v0; // edi
  _EX_RUNDOWN_REF *i; // rcx
  __int64 v2; // rax
  __int64 *NextActiveHive; // rax
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax

  v0 = 0;
  KeCancelTimer(&CmpFreezeThawTimer);
  if ( CmpAcquireShutdownRundown() )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState == 1 )
    {
      for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v4 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v4 = (__int64)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        v2 = NextActiveHive[8];
        if ( !*(_DWORD *)(v2 + 164) )
        {
          *(_OWORD *)(v2 + 112) = *(_OWORD *)(v2 + 4056);
          *(_OWORD *)(*(_QWORD *)(v4 + 64) + 148LL) = *(_OWORD *)(*(_QWORD *)(v4 + 64) + 4040LL);
          *(_OWORD *)(*(_QWORD *)(v4 + 64) + 128LL) = *(_OWORD *)(*(_QWORD *)(v4 + 64) + 4072LL);
          *(_DWORD *)(*(_QWORD *)(v4 + 64) + 164LL) = 1836346738;
          if ( (*(_DWORD *)(v4 + 4112) & 0x300) != 0x100 && !*(_DWORD *)(v4 + 104) )
          {
            HvLockHiveWriter(v4);
            HvMarkBaseBlockDirty(v4);
            HvUnlockHiveWriter(v4);
          }
        }
      }
      while ( (__int64 *)CmpFreezeThawWaitListHead != &CmpFreezeThawWaitListHead )
      {
        CmpLockFreezeQueue();
        v5 = CmpFreezeThawWaitListHead;
        if ( *(__int64 **)(CmpFreezeThawWaitListHead + 8) != &CmpFreezeThawWaitListHead
          || (v6 = *(_QWORD *)CmpFreezeThawWaitListHead,
              *(_QWORD *)(*(_QWORD *)CmpFreezeThawWaitListHead + 8LL) != CmpFreezeThawWaitListHead) )
        {
          __fastfail(3u);
        }
        CmpFreezeThawWaitListHead = *(_QWORD *)CmpFreezeThawWaitListHead;
        *(_QWORD *)(v6 + 8) = &CmpFreezeThawWaitListHead;
        CmpUnLockFreezeQueue();
        KeSetEvent((PRKEVENT)(v5 + 16), 0, 0);
      }
      CmpFreezeThawState = 0;
      CmpEnableLazyFlush(2);
    }
    else
    {
      v0 = -1073741431;
    }
    CmpUnlockRegistry();
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v0;
}
