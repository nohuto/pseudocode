/*
 * XREFs of sub_1409B38AC
 * Callers:
 *     sub_1409B357C
 *     sub_1409B365C
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     SddlpFree
 *     sub_1409B3208
 *     sub_1409B373C
 *     sub_1409B3A28
 *     WbValidateEncryptionSegmentArguments
 */

__int64 __fastcall sub_1409B38AC(__int64 a1, __int64 a2, unsigned int a3, volatile signed __int64 **a4)
{
  volatile signed __int64 *v7; // rdi
  int v8; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v11; // r14
  volatile signed __int64 *v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // r15
  volatile signed __int64 *v15; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v8 = WbValidateEncryptionSegmentArguments(a2, a3, &v16, (__int64)&v18);
  if ( v8 < 0 )
  {
    goto LABEL_7;
  }
  v8 = sub_1409B373C(a1, (__int64)&v18, &v15);
  if ( v8 < 0 )
  {
    goto LABEL_17;
  }
  v7 = v15;
  if ( !*((_DWORD *)v15 + 4) )
  {
    CurrentThread = KeGetCurrentThread();
    v11 = (unsigned __int64 *)(v15 + 1);
    v12 = v15 + 1;
    --CurrentThread->SpecialApcDisable;
    v13 = KeAbPreAcquire((__int64)v12, 0LL, 0LL);
    v14 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, (char *)v13, (__int64)v11);
    }
    if ( v14 )
    {
      *((_BYTE *)v14 + 10) = 1;
    }
    if ( !*((_DWORD *)v7 + 4) )
    {
      v17 = v16;
      v8 = sub_1409B3208((int *)&v17, a2, (__int64)v15);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v11);
    }
    KeAbPostRelease((ULONG_PTR)v11);
    KeLeaveGuardedRegion();
    if ( v8 >= 0 )
    {
      v7 = v15;
      goto LABEL_4;
    }
LABEL_17:
    v7 = v15;
    goto LABEL_7;
  }
LABEL_4:
  v8 = *((_DWORD *)v7 + 5);
  if ( v8 >= 0 && a4 )
  {
    *a4 = v7;
    v7 = 0LL;
  }
LABEL_7:
  sub_1409B3A28(v7);
  SddlpFree(*((void **)&v16 + 1));
  return (unsigned int)v8;
}
