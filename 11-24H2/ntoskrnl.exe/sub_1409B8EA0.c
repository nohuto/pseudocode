/*
 * XREFs of sub_1409B8EA0
 * Callers:
 *     sub_14090B22C
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_14090B5D4
 *     sub_14090C554
 *     sub_1409B8FCC
 *     sub_1409B9028
 */

__int64 __fastcall sub_1409B8EA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v4; // rsi
  __int64 *v8; // rax
  __int64 *v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  int v12; // edi
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = (unsigned __int64 *)(a1 + 48);
  v14 = 0;
  v15 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v8 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, (char *)v8, (__int64)v4);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  v10 = sub_14090B5D4(a1, *(_QWORD *)(a2 + 48), &v15, (int *)&v14);
  v12 = v10;
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      *a3 = v15;
    }
  }
  else if ( v10 == -1073741198 )
  {
    v12 = sub_1409B8FCC((unsigned int *)(a1 + 8), a2, v11, *(_QWORD *)(a2 + 48), 8u, v14);
    if ( v12 >= 0 )
    {
      v12 = sub_14090C554(a2);
      if ( v12 >= 0 )
      {
        if ( a3 )
        {
          *a3 = 0LL;
        }
        v12 = sub_1409B9028(a1, a2);
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveGuardedRegion();
  return (unsigned int)v12;
}
