/*
 * XREFs of PspSetProcessAffinityUpdateMode
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeIsEmptyAffinityEx
 *     KiLeaveCriticalRegionUnsafe
 *     PspLockUnlockProcessExclusive
 *     PspUpdateSingleProcessAffinity
 */

__int64 __fastcall PspSetProcessAffinityUpdateMode(struct _KTHREAD *a1, int *a2)
{
  _KPROCESS *Process; // rsi
  int v4; // eax
  int v5; // edx
  int v6; // r8d
  signed __int32 DirectoryTableBase; // edx
  bool v8; // zf
  signed __int32 v9; // eax
  __int64 *v11; // rdi

  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = *a2;
  v5 = (*a2 & 2) << 17;
  v6 = v5 | 0x80000;
  if ( (v4 & 1) == 0 )
  {
    v6 = v5;
  }
  _m_prefetchw(&Process[1].DirectoryTableBase);
  DirectoryTableBase = Process[1].DirectoryTableBase;
  do
  {
    if ( (DirectoryTableBase & 0xC0000) == v6 )
    {
      break;
    }
    if ( (DirectoryTableBase & 0x40000) != 0 )
    {
      return 3221225473LL;
    }
    v9 = _InterlockedCompareExchange(
           (volatile signed __int32 *)&Process[1].DirectoryTableBase,
           v6 | DirectoryTableBase & 0xFFF3FFFF,
           DirectoryTableBase);
    v8 = DirectoryTableBase == v9;
    DirectoryTableBase = v9;
  }
  while ( !v8 );
  if ( v6 == 0x40000 )
  {
    PspLockUnlockProcessExclusive((__int64)Process, a1);
  }
  else if ( (v6 & 0x80000) != 0 && KeDynamicPartitioningSupported )
  {
    --a1->KernelApcDisable;
    v11 = KeAbPreAcquire((__int64)&PspAffinityUpdateLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspAffinityUpdateLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&PspAffinityUpdateLock, 0, v11, (__int64)&PspAffinityUpdateLock);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    if ( !(unsigned int)KeIsEmptyAffinityEx(PspLastUpdateAffinityMask) )
    {
      PspUpdateSingleProcessAffinity((__int64)a1, (__int64)Process, (struct _KAFFINITY_EX *)PspLastUpdateAffinityMask);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspAffinityUpdateLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PspAffinityUpdateLock);
    }
    KeAbPostRelease((ULONG_PTR)&PspAffinityUpdateLock);
    KiLeaveCriticalRegionUnsafe((__int64)a1);
  }
  return 0LL;
}
