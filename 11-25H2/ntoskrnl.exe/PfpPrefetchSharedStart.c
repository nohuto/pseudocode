/*
 * XREFs of PfpPrefetchSharedStart
 * Callers:
 *     PfpPrefetchRequestPerform
 *     PfpQueryFileExtentsRequest
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     ExAcquireRundownProtection_0
 *     FsRtlAcquirePushLockExclusive
 *     KeAbPreAcquire
 *     PsSetCurrentThreadPrefetching
 *     VmpReleasePushLockExclusive
 */

__int64 __fastcall PfpPrefetchSharedStart(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  *(_DWORD *)(a1 + 68) |= 8u;
  *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
  *(_DWORD *)(a1 + 68) ^= ((unsigned __int8)*(_DWORD *)(a1 + 68) ^ (unsigned __int8)(2
                                                                                   * PsSetCurrentThreadPrefetching(1u))) & 2;
  v3 = 0;
  if ( !ExAcquireRundownProtection_0(&RunRef) )
  {
    return (unsigned int)-1073741127;
  }
  *(_DWORD *)(a1 + 68) |= 1u;
  FsRtlAcquirePushLockExclusive(&qword_140E67370);
  if ( (dword_140E67388 & 1) == 0 )
  {
    v4 = qword_140E67378;
    if ( *(__int64 **)(qword_140E67378 + 8) != &qword_140E67378 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = qword_140E67378;
    *(_QWORD *)(a1 + 8) = &qword_140E67378;
    *(_QWORD *)(v4 + 8) = a1;
    qword_140E67378 = a1;
  }
  VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E67370);
  if ( *(_QWORD *)a1 )
  {
    v5 = KeAbPreAcquire(a1, 0LL, 0LL);
    *(_QWORD *)(a1 + 128) = v5;
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    v6 = KeAbPreAcquire((__int64)&PfGlobals, 0LL, 0LL);
    *(_QWORD *)(a1 + 136) = v6;
    if ( v6 )
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  else
  {
    return (unsigned int)-1073741127;
  }
  return v3;
}
