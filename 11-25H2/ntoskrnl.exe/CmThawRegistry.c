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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  _EX_RUNDOWN_REF *i; // rcx
  __int64 v5; // rax
  __int64 *NextActiveHive; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rax

  v0 = 0;
  KeCancelTimer(&CmpFreezeThawTimer);
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v2, v1, v3) )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState == 1 )
    {
      for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v7 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v7 = (__int64)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        v5 = NextActiveHive[8];
        if ( !*(_DWORD *)(v5 + 164) )
        {
          *(_OWORD *)(v5 + 112) = *(_OWORD *)(v5 + 4056);
          *(_OWORD *)(*(_QWORD *)(v7 + 64) + 148LL) = *(_OWORD *)(*(_QWORD *)(v7 + 64) + 4040LL);
          *(_OWORD *)(*(_QWORD *)(v7 + 64) + 128LL) = *(_OWORD *)(*(_QWORD *)(v7 + 64) + 4072LL);
          *(_DWORD *)(*(_QWORD *)(v7 + 64) + 164LL) = 1836346738;
          if ( (*(_DWORD *)(v7 + 4112) & 0x300) != 0x100 && !*(_DWORD *)(v7 + 104) )
          {
            HvLockHiveWriter(v7);
            HvMarkBaseBlockDirty(v7);
            HvUnlockHiveWriter(v7);
          }
        }
      }
      while ( (__int64 *)CmpFreezeThawWaitListHead != &CmpFreezeThawWaitListHead )
      {
        CmpLockFreezeQueue();
        v8 = CmpFreezeThawWaitListHead;
        if ( *(__int64 **)(CmpFreezeThawWaitListHead + 8) != &CmpFreezeThawWaitListHead
          || (v9 = *(_QWORD *)CmpFreezeThawWaitListHead,
              *(_QWORD *)(*(_QWORD *)CmpFreezeThawWaitListHead + 8LL) != CmpFreezeThawWaitListHead) )
        {
          __fastfail(3u);
        }
        CmpFreezeThawWaitListHead = *(_QWORD *)CmpFreezeThawWaitListHead;
        *(_QWORD *)(v9 + 8) = &CmpFreezeThawWaitListHead;
        CmpUnLockFreezeQueue();
        KeSetEvent((PRKEVENT)(v8 + 16), 0, 0);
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
