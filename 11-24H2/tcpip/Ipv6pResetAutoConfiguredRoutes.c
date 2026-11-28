/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes @ 0x14009D068
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009CC94 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x14004B75C (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppRefreshRouteLifetimes @ 0x14007AE70 (IppRefreshRouteLifetimes.c)
 *     IppStartUnicastRouteTimer @ 0x14009E5A4 (IppStartUnicastRouteTimer.c)
 *     IppComputeAutoConfiguredRoutePreferredLifetime @ 0x14009ECF4 (IppComputeAutoConfiguredRoutePreferredLifetime.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppDeleteUnicastRoute @ 0x14013E45C (IppDeleteUnicastRoute.c)
 */

void __fastcall Ipv6pResetAutoConfiguredRoutes(__int64 *a1, unsigned int a2)
{
  __int64 v2; // r15
  bool v3; // zf
  char v4; // bl
  __int64 v5; // r14
  int v8; // edx
  _DWORD *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r13
  KSPIN_LOCK *v13; // r14
  KIRQL v14; // al
  _QWORD **v15; // r15
  KIRQL v16; // r13
  _QWORD *v17; // r8
  unsigned __int64 v18; // rdi
  _QWORD *v19; // rbx
  int v20; // [rsp+28h] [rbp-41h]
  int v21; // [rsp+40h] [rbp-29h]
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  __int128 v25; // [rsp+70h] [rbp+7h] BYREF
  __int64 v26; // [rsp+80h] [rbp+17h]
  char v27; // [rsp+D0h] [rbp+67h]
  __int16 v28; // [rsp+E0h] [rbp+77h] BYREF
  int v29; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *a1;
  v22 = 0LL;
  v3 = (a1[49] & 2) == 0;
  v4 = 0;
  v5 = v2 + 256;
  v23 = 0LL;
  v28 = 0;
  v27 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
    return;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 256), &LockHandle);
  v8 = 0;
  if ( *(int *)(v2 + 264) >= 0 )
  {
    v9 = (_DWORD *)(v2 + 320);
    do
    {
      while ( *v9 )
        ;
      ++v8;
      v9 += 16;
    }
    while ( v8 <= *(_DWORD *)(v2 + 264) );
  }
  v29 = 1;
  v25 = 0LL;
  v26 = 0LL;
  do
  {
    LOWORD(v20) = 0;
    v21 = PtEnumOverTable(*(_QWORD *)(v5 + 320), 0LL, 0LL, &v25, 0LL, v20, &v29, &v22);
    if ( !v29 )
      break;
    PtGetKey(v22, &v23, &v28);
    v10 = v22;
    if ( !v22 )
      continue;
    do
    {
      v11 = *(_QWORD *)(v10 + 8) - 8LL;
      v12 = 0LL;
      if ( PtGetData(v10) != v11 )
        v12 = v11;
      if ( *(_DWORD *)(v10 + 48) != 3 || *(__int64 **)(v10 + 56) != a1 )
        goto LABEL_12;
      if ( a2 )
      {
        IppRefreshRouteLifetimes(v10);
        if ( *(_DWORD *)(v10 + 112) > a2 )
        {
          *(_DWORD *)(v10 + 112) = a2;
          if ( a2 < *(_DWORD *)(v10 + 116) )
            IppComputeAutoConfiguredRoutePreferredLifetime(a2);
          IppStartUnicastRouteTimer(v2, v10);
        }
LABEL_12:
        v4 = v27;
        goto LABEL_13;
      }
      IppDeleteUnicastRoute(v2, v10, 6LL);
      v4 = 1;
      v27 = 1;
LABEL_13:
      v10 = v12;
    }
    while ( v12 );
    v5 = v2 + 256;
  }
  while ( v21 != -1073741197 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    IppInvalidateDestinationCache(v2);
  v13 = (KSPIN_LOCK *)(v2 + 736);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 736));
  v15 = (_QWORD **)(v2 + 744);
  v16 = v14;
  v17 = *v15;
  v18 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *v15 != v15 )
  {
    do
    {
      v19 = (_QWORD *)*v17;
      IppRefreshSitePrefixLifetimeHelper((unsigned int)v18, (__int64)v13, (__int64)v17);
      v17 = v19;
    }
    while ( v19 != v15 );
  }
  KeReleaseSpinLock(v13, v16);
}
