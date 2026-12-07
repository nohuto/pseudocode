/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings
 * Callees:
 *     IppComputeAutoConfiguredRoutePreferredLifetime
 *     IppDeleteUnicastRoute
 *     IppInvalidateDestinationCache
 *     IppRefreshRouteLifetimes
 *     IppRefreshSitePrefixLifetimeHelper
 *     IppStartUnicastRouteTimer
 */

void __fastcall Ipv6pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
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
  __int64 v13; // rdx
  __int64 v14; // r8
  KSPIN_LOCK *v15; // r14
  KIRQL v16; // al
  _QWORD **v17; // r15
  KIRQL v18; // r13
  _QWORD *v19; // r8
  _QWORD *v20; // rbx
  __int64 v21; // r9
  __int64 v22; // [rsp+28h] [rbp-41h]
  int v23; // [rsp+40h] [rbp-29h]
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  __int128 v27; // [rsp+70h] [rbp+7h] BYREF
  __int64 v28; // [rsp+80h] [rbp+17h]
  char v29; // [rsp+D0h] [rbp+67h]
  __int16 v30; // [rsp+E0h] [rbp+77h] BYREF
  int v31; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v24 = 0LL;
  v3 = (*(_BYTE *)(a1 + 392) & 2) == 0;
  v4 = 0;
  v5 = v2 + 256;
  v25 = 0LL;
  v30 = 0;
  v29 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    return;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 256), &LockHandle);
  v8 = 0;
  if ( *(int *)(v2 + 264) >= 0 )
  {
    v9 = (_DWORD *)(v2 + 320);
    do
    {
      while ( *v9 )
      {
        ;
      }
      ++v8;
      v9 += 16;
    }
    while ( v8 <= *(_DWORD *)(v2 + 264) );
  }
  v31 = 1;
  v27 = 0LL;
  v28 = 0LL;
  do
  {
    LOWORD(v22) = 0;
    v23 = PtEnumOverTable(*(_QWORD *)(v5 + 320), 0LL, 0LL, (__int64)&v27, 0LL, v22, (__int64)&v31, (__int64)&v24);
    if ( !v31 )
    {
      break;
    }
    PtGetKey(v24, (__int64)&v25, (__int64)&v30);
    v10 = v24;
    if ( !v24 )
    {
      continue;
    }
    do
    {
      v11 = *(_QWORD *)(v10 + 8) - 8LL;
      v12 = 0LL;
      if ( PtGetData(v10) != v11 )
      {
        v12 = v11;
      }
      if ( *(_DWORD *)(v10 + 48) != 3 || *(_QWORD *)(v10 + 56) != a1 )
      {
        goto LABEL_12;
      }
      if ( a2 )
      {
        IppRefreshRouteLifetimes(v10);
        if ( *(_DWORD *)(v10 + 112) > a2 )
        {
          *(_DWORD *)(v10 + 112) = a2;
          if ( a2 < *(_DWORD *)(v10 + 116) )
          {
            IppComputeAutoConfiguredRoutePreferredLifetime(a2, (_DWORD *)(v10 + 116));
          }
          IppStartUnicastRouteTimer(v2, v10);
        }
LABEL_12:
        v4 = v29;
        goto LABEL_13;
      }
      IppDeleteUnicastRoute(v2, v10, 6);
      v4 = 1;
      v29 = 1;
LABEL_13:
      v10 = v12;
    }
    while ( v12 );
    v5 = v2 + 256;
  }
  while ( v23 != -1073741197 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    IppInvalidateDestinationCache(v2, v13, v14);
  }
  v15 = (KSPIN_LOCK *)(v2 + 736);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 736));
  v17 = (_QWORD **)(v2 + 744);
  v18 = v16;
  v19 = *v17;
  if ( *v17 != v17 )
  {
    do
    {
      v20 = (_QWORD *)*v19;
      v21 = a2;
      if ( v19[2] != a1 )
      {
        v21 = 0xFFFFFFFFLL;
      }
      IppRefreshSitePrefixLifetimeHelper(
        *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
        (__int64)v15,
        (__int64)v19,
        v21);
      v19 = v20;
    }
    while ( v20 != v17 );
  }
  KeReleaseSpinLock(v15, v18);
}
