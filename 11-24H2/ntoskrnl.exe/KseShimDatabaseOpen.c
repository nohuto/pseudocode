/*
 * XREFs of KseShimDatabaseOpen
 * Callers:
 *     KseInitialize
 *     KsepDbCacheReadDevice
 *     KsepDbGetDriverShims
 *     KsepDbGetShimInfo
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KsepDeletePatchSdb
 *     KsepSdbMapToMemory
 *     KsepSdbUnmapFromMemory
 */

__int64 __fastcall KseShimDatabaseOpen(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  int v6; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&KsepShimDbLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&KsepShimDbLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&KsepShimDbLock, (char *)v3, (__int64)&KsepShimDbLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( KsepShimDbDuringBoot )
  {
    if ( !KsepShimDbHandle )
    {
      *a1 = 0LL;
      goto LABEL_9;
    }
    ++KsepShimDbRefCount;
    v6 = 0;
    *a1 = KsepShimDbHandle;
    _InterlockedIncrement(&dword_140F10530);
  }
  else if ( KsepShimDbHandle )
  {
    ++KsepShimDbRefCount;
    v6 = 0;
    *a1 = KsepShimDbHandle;
    _InterlockedIncrement(&dword_140F10538);
  }
  else
  {
    v6 = KsepSdbMapToMemory(L"\\SystemRoot\\AppPatch\\drvmain.sdb", (__int64)KsepShimDb);
    if ( v6 < 0 )
    {
      *a1 = 0LL;
      _InterlockedIncrement(&dword_140F1053C);
LABEL_9:
      v6 = -1073741823;
      goto LABEL_10;
    }
    if ( (int)KsepSdbMapToMemory(L"\\SystemRoot\\AppPatch\\drvpatch.sdb", (__int64)qword_140F10A18) >= 0
      && dword_140F10A10 >= (unsigned int)dword_140F10A48 )
    {
      KsepSdbUnmapFromMemory(qword_140F10A18);
      KsepDeletePatchSdb();
    }
    ++KsepShimDbRefCount;
    KsepShimDbHandle = (__int64)KsepShimDb;
    *a1 = KsepShimDb;
    _InterlockedIncrement(&dword_140F10534);
  }
LABEL_10:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KsepShimDbLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KsepShimDbLock);
  }
  KeAbPostRelease((ULONG_PTR)&KsepShimDbLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
