/*
 * XREFs of sub_1409B6ACC
 * Callers:
 *     sub_1409B6C3C
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_14090C0C0
 *     sub_1409B6390
 *     sub_1409B6DB8
 *     sub_1409B700C
 *     sub_1409B7028
 */

__int64 __fastcall sub_1409B6ACC(__int64 a1, __int64 a2, volatile signed __int64 **a3)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v4; // rbx
  __int64 *v8; // rdi
  int v9; // edi
  int v10; // eax
  volatile signed __int64 *v11; // rcx
  volatile signed __int64 *v12; // rbx
  int v13; // eax
  volatile signed __int64 *v15; // rsi
  volatile signed __int64 *v16; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int64 *v17; // [rsp+38h] [rbp-8h] BYREF
  int v18; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int64 *v19; // [rsp+98h] [rbp+58h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = (signed __int64 *)(a1 + 176);
  v19 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v17 = 0LL;
  v8 = KeAbPreAcquire(a1 + 176, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0, v8, (__int64)v4);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v16 = 0LL;
  v9 = sub_14090C0C0(a1 + 136, a2, 0x10u, &v16, &v18);
  if ( v9 >= 0 )
  {
    v10 = sub_1409B700C(v16);
    v11 = v19;
    v9 = v10;
    if ( v10 >= 0 )
    {
      v11 = v16;
    }
    v19 = v11;
  }
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveGuardedRegion();
  if ( v9 == -1073741198 )
  {
    v13 = sub_1409B7028(a2, &v19);
    v12 = v19;
    v9 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_16;
    }
    v9 = sub_1409B6390(a1, (__int64)v19, (__int64)&v17);
    if ( v9 < 0 )
    {
      goto LABEL_16;
    }
    v15 = v17;
    if ( v17 )
    {
      sub_1409B6DB8(v12);
      v12 = v15;
    }
  }
  else
  {
    v12 = v19;
    if ( v9 < 0 )
    {
      goto LABEL_16;
    }
  }
  if ( a3 )
  {
    *a3 = v12;
    v12 = 0LL;
  }
LABEL_16:
  sub_1409B6DB8(v12);
  sub_1409B6DB8(v17);
  return (unsigned int)v9;
}
