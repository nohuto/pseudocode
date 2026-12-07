/*
 * XREFs of CcBoostLowPriorityWorkerThread
 * Callers:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcFlushCachePreProcess
 * Callees:
 *     CcUpdateSharedCacheMapFlag
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     IoBoostThreadIoPriority
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeSetPriorityThread
 *     PsBoostThreadIoEx
 *     PsGetIoPriorityThread
 */

__int64 __fastcall CcBoostLowPriorityWorkerThread(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rsi
  __int64 *v5; // rax
  __int64 *v6; // rbp
  KSPIN_LOCK **v7; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rax

  if ( a2 && !*(_DWORD *)(a2 + 4) )
  {
    KeBugCheckEx(0x34u, 0x5ADuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v4 = (unsigned __int64 *)(a1 + 1280);
  v5 = KeAbPreAcquire(a1 + 1280, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, (char *)v5, (__int64)v4);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = (KSPIN_LOCK **)(a1 + 1256);
  if ( *(_QWORD *)(a1 + 1256) && (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) > 0 )
  {
    if ( a2 )
    {
      if ( a2 != *(_QWORD *)(a1 + 1264) )
      {
        goto LABEL_17;
      }
      v8 = (_QWORD *)(a1 + 1256);
    }
    else
    {
      v8 = (_QWORD *)(a1 + 1256);
    }
    IoBoostThreadIoPriority(*v7, 2, 0);
    *(_DWORD *)(a1 + 1272) = KeSetPriorityThread((PKTHREAD)*v7, 13);
    v9 = *(_QWORD *)(a1 + 1264);
    if ( !*(_DWORD *)(v9 + 4) )
    {
      KeBugCheckEx(0x34u, 0x5DAuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v9 + 152) & 0x20000000) == 0 )
    {
      PsBoostThreadIoEx(*v8, 0LL, 0LL, 0LL);
      CcUpdateSharedCacheMapFlag(*(_QWORD *)(a1 + 1264), 0x20000000, 1);
    }
  }
LABEL_17:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1280), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1280));
  }
  return KeAbPostRelease(a1 + 1280);
}
