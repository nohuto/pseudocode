/*
 * XREFs of SLGetSubscriptionPfn
 * Callers:
 *     SLQueryLicenseValueInternal
 * Callees:
 *     _local_unwind
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     sub_1404B987C
 */

__int64 __fastcall SLGetSubscriptionPfn(__int64 a1, PVOID *a2)
{
  unsigned int v4; // r14d
  PVOID v5; // rax
  volatile signed __int64 *v7; // rdi
  __int64 *v8; // rax
  __int64 *v9; // r15
  int v10; // r15d
  __int64 *v11; // r14
  _OWORD *Pool2; // rcx
  __int64 v13; // [rsp+0h] [rbp-88h] BYREF
  int v14; // [rsp+30h] [rbp-58h]
  PVOID P; // [rsp+38h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-48h]
  __int64 *v17; // [rsp+50h] [rbp-38h]
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp+18h] BYREF
  struct _KTHREAD *v19; // [rsp+A8h] [rbp+20h]

  v17 = &v13;
  v14 = 0;
  P = 0LL;
  v4 = 0;
  LODWORD(NumberOfBytes) = 0;
  if ( *(_BYTE *)(a1 + 46856) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (volatile signed __int64 *)(a1 + 46840);
    v11 = KeAbPreAcquire(a1 + 46840, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 46840), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 46840), 0, v11, a1 + 46840);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    if ( *(_BYTE *)(a1 + 46856) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x82uLL, ' SLS');
      P = Pool2;
      if ( !Pool2 )
      {
        v14 = -1073741595;
        local_unwind(v17, &loc_1407D4286);
      }
      *Pool2 = *(_OWORD *)(a1 + 46858);
      Pool2[1] = *(_OWORD *)(a1 + 46874);
      Pool2[2] = *(_OWORD *)(a1 + 46890);
      Pool2[3] = *(_OWORD *)(a1 + 46906);
      Pool2[4] = *(_OWORD *)(a1 + 46922);
      Pool2[5] = *(_OWORD *)(a1 + 46938);
      Pool2[6] = *(_OWORD *)(a1 + 46954);
      Pool2[7] = *(_OWORD *)(a1 + 46970);
      *((_WORD *)Pool2 + 64) = *(_WORD *)(a1 + 46986);
    }
    if ( _InterlockedCompareExchange64(v7, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(a1 + 46840));
    }
  }
  else
  {
    v14 = sub_1404B987C(a1, &qword_140B54AE0, 0LL, 0LL, 0, &NumberOfBytes);
    if ( v14 == -1073741789 )
    {
      v4 = NumberOfBytes;
      v5 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, ' SLS');
      P = v5;
      if ( !v5 || v4 > 0x82 )
      {
        v14 = -1073741595;
        goto LABEL_7;
      }
      v14 = sub_1404B987C(a1, &qword_140B54AE0, 0LL, v5, v4, &NumberOfBytes);
    }
    v19 = KeGetCurrentThread();
    --v19->KernelApcDisable;
    v7 = (volatile signed __int64 *)(a1 + 46840);
    v8 = KeAbPreAcquire(a1 + 46840, 0LL, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 46840), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 46840), (char *)v8, a1 + 46840);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    if ( !*(_BYTE *)(a1 + 46856) )
    {
      v10 = v14;
      if ( v14 >= 0 )
      {
        memmove((void *)(a1 + 46858), P, v4);
      }
      if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741772 )
      {
        *(_BYTE *)(a1 + 46856) = 1;
      }
    }
    if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 46840));
    }
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveCriticalRegion();
  *a2 = P;
  P = 0LL;
LABEL_7:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v14;
}
