/*
 * XREFs of CmFreezeRegistry
 * Callers:
 *     NtFreezeRegistry
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpDisableLazyFlush
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockRegistryExclusive
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmThawRegistry
 *     ExReleaseRundownProtection_0
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveWriter
 *     KeLeaveCriticalRegion
 *     KiSetTimerEx
 */

__int64 __fastcall CmFreezeRegistry(int a1)
{
  int v2; // edi
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  __int64 v5; // rbx
  int v6; // eax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *j; // rcx
  __int64 *v9; // rax
  _EX_RUNDOWN_REF *v10; // rbx

  v2 = 0;
  if ( CmpAcquireShutdownRundown() )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState )
    {
      v2 = -1073741431;
      CmpUnlockRegistry();
    }
    else
    {
      for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v5 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v5 = (__int64)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        if ( (NextActiveHive[20] & 3) == 0 )
        {
          *(_OWORD *)(NextActiveHive[8] + 4056) = *(_OWORD *)(NextActiveHive[8] + 112);
          *(_OWORD *)(NextActiveHive[8] + 4040) = *(_OWORD *)(NextActiveHive[8] + 148);
          *(_OWORD *)(NextActiveHive[8] + 4072) = *(_OWORD *)(NextActiveHive[8] + 128);
          *(_OWORD *)(NextActiveHive[8] + 112) = 0LL;
          *(_OWORD *)(NextActiveHive[8] + 148) = 0LL;
          *(_OWORD *)(NextActiveHive[8] + 128) = 0LL;
          *(_DWORD *)(NextActiveHive[8] + 164) = 0;
          if ( (NextActiveHive[514] & 0x300) != 0x100 && !*((_DWORD *)NextActiveHive + 26) )
          {
            HvLockHiveWriter((__int64)NextActiveHive);
            HvMarkBaseBlockDirty(v5);
            HvUnlockHiveWriter(v5);
          }
        }
      }
      v6 = CmFreezeThawTimeoutInSeconds;
      CmpFreezeThawState = 1;
      if ( a1 )
      {
        v6 = a1;
      }
      KiSetTimerEx((__int64)&CmpFreezeThawTimer, -10000000LL * v6, 0, 0, (__int64)&CmpFreezeThawDpc);
      CmpDisableLazyFlush(2u);
      CmpUnlockRegistry();
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      for ( j = 0LL; ; j = v10 )
      {
        v9 = CmpGetNextActiveHive(j);
        v10 = (_EX_RUNDOWN_REF *)v9;
        if ( !v9 )
        {
          break;
        }
        if ( (v9[20] & 3) == 0 )
        {
          v2 = CmpFlushHive((ULONG_PTR)v9, 13);
          if ( v2 < 0 )
          {
            ExReleaseRundownProtection_0(v10 + 205);
            CmThawRegistry();
            v2 = -1073741491;
            break;
          }
        }
      }
      KeLeaveCriticalRegion();
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return (unsigned int)v2;
}
