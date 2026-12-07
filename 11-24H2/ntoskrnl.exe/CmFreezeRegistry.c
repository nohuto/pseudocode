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

__int64 __fastcall CmFreezeRegistry(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int v4; // edi
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  __int64 v7; // rbx
  int v8; // eax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *j; // rcx
  __int64 *v11; // rax
  _EX_RUNDOWN_REF *v12; // rbx

  v3 = a1;
  v4 = 0;
  if ( (unsigned __int8)CmpAcquireShutdownRundown(a1, a2, a3) )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState )
    {
      v4 = -1073741431;
      CmpUnlockRegistry();
    }
    else
    {
      for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v7 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v7 = (__int64)NextActiveHive;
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
            HvMarkBaseBlockDirty(v7);
            HvUnlockHiveWriter(v7);
          }
        }
      }
      v8 = CmFreezeThawTimeoutInSeconds;
      CmpFreezeThawState = 1;
      if ( v3 )
      {
        v8 = v3;
      }
      KiSetTimerEx((__int64)&CmpFreezeThawTimer, -10000000LL * v8, 0, 0, (__int64)&CmpFreezeThawDpc);
      CmpDisableLazyFlush(2u);
      CmpUnlockRegistry();
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      for ( j = 0LL; ; j = v12 )
      {
        v11 = CmpGetNextActiveHive(j);
        v12 = (_EX_RUNDOWN_REF *)v11;
        if ( !v11 )
        {
          break;
        }
        if ( (v11[20] & 3) == 0 )
        {
          v4 = CmpFlushHive((ULONG_PTR)v11, 13);
          if ( v4 < 0 )
          {
            ExReleaseRundownProtection_0(v12 + 205);
            CmThawRegistry();
            v4 = -1073741491;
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
  return (unsigned int)v4;
}
