/*
 * XREFs of sub_1404B6B3C
 * Callers:
 *     ExpConsumeAddonPolicySetCacheProvider
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     sub_1407D0E48
 */

__int64 __fastcall sub_1404B6B3C(__int64 a1, const void *a2, _DWORD *a3, void *a4, unsigned int a5, _DWORD *a6)
{
  signed __int64 *v10; // rdi
  __int64 *v11; // rsi
  _DWORD *v12; // rax
  unsigned int v14; // [rsp+30h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-38h]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = (signed __int64 *)(a1 + 46840);
  v11 = KeAbPreAcquire(a1 + 46840, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0, v11, (__int64)v10);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  if ( *(_BYTE *)(a1 + 46828) == 1 && !*(_DWORD *)(a1 + 46824) )
  {
    goto LABEL_10;
  }
  v12 = *(_DWORD **)a1;
  if ( !*(_QWORD *)a1 )
  {
    v12 = *(_DWORD **)(a1 + 46832);
    if ( !v12 )
    {
      goto LABEL_8;
    }
  }
  if ( *v12 == 24 )
  {
LABEL_10:
    v14 = -1073741772;
    goto LABEL_14;
  }
  if ( *v12 < 0x18u )
  {
LABEL_8:
    v14 = -1073741762;
    goto LABEL_14;
  }
  v14 = sub_1407D0E48(a1, a2, a3, a4, a5, a6);
LABEL_14:
  if ( _InterlockedCompareExchange64(v10, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  KeLeaveCriticalRegion();
  return v14;
}
