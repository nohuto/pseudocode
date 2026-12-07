/*
 * XREFs of sub_1409080FC
 * Callers:
 *     sub_140907940
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     SddlpFree
 *     sub_140907574
 *     sub_1409075F0
 *     sub_1409090A0
 *     sub_1409090D0
 *     sub_140909100
 *     sub_140909128
 *     sub_1409B5B10
 *     WbCreateHeapExecutedBlock
 */

__int64 __fastcall sub_1409080FC(__int64 a1, __int64 a2, __int64 **a3)
{
  int v5; // edx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v7; // rdi
  int v8; // r14d
  __int64 v9; // r12
  int i; // edi
  int v11; // r15d
  char (__fastcall *v12)(_QWORD *, __int64); // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // edi
  struct _KTHREAD *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // r14
  __int64 *v22; // rcx
  __int64 *v23; // rax
  __int64 **v24; // rdx
  __int64 **v25; // rdx
  __int64 v26; // rbx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r14
  __int64 *v33; // [rsp+70h] [rbp+40h] BYREF
  __int64 **v34; // [rsp+80h] [rbp+50h]
  __int64 v35; // [rsp+88h] [rbp+58h] BYREF

  v34 = a3;
  v5 = *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 56);
  v33 = 0LL;
  v35 = 0LL;
  sub_140909128((unsigned __int64 *)a1, v5);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 48), 0, v7, a1 + 48);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 272);
  for ( i = *(_DWORD *)(a1 + 12) - 1; ; i = v16 )
  {
    if ( v8 > i )
    {
      v18 = -1073741198;
      goto LABEL_20;
    }
    v11 = (i + v8) / 2;
    v12 = *(char (__fastcall **)(_QWORD *, __int64))(a1 + 40);
    v13 = *(_QWORD **)((unsigned int)(*(_DWORD *)(a1 + 8) * v11) + *(_QWORD *)(a1 + 24));
    if ( v12 == sub_1409090A0 )
    {
      LOBYTE(v14) = sub_1409090A0(v13, v9);
    }
    else if ( (char *)v12 == (char *)sub_1409090D0 )
    {
      LOBYTE(v14) = sub_1409090D0((__int64)v13, v9, 8LL);
    }
    else if ( v12 == sub_140909100 )
    {
      LOBYTE(v14) = sub_140909100(v13, v9);
    }
    else
    {
      v14 = guard_dispatch_icall_no_overrides((__int64)v13, v9);
    }
    v15 = v14;
    if ( !v14 )
    {
      break;
    }
    if ( v14 >= 0 )
    {
      v8 = v11 + 1;
    }
    v16 = v11 - 1;
    if ( v15 >= 0 )
    {
      v16 = i;
    }
  }
  v17 = *(_QWORD *)((unsigned int)(*(_DWORD *)(a1 + 8) * v11) + *(_QWORD *)(a1 + 24));
  if ( v17 && !_InterlockedIncrement64((volatile signed __int64 *)(v17 + 80)) )
  {
    v18 = -1073741595;
  }
  else
  {
    v18 = 0;
    v33 = (__int64 *)v17;
  }
LABEL_20:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(a1 + 48));
  }
  KeAbPostRelease(a1 + 48);
  KeLeaveGuardedRegion();
  if ( v18 == -1073741198 )
  {
    v18 = WbCreateHeapExecutedBlock(a1, a2, &v33);
    if ( v18 < 0 )
    {
      goto LABEL_36;
    }
    v26 = (__int64)v33;
    v18 = sub_1409B5B10(a1, (__int64)v33, &v35);
    if ( v18 < 0 )
    {
      goto LABEL_42;
    }
    v32 = v35;
    if ( v35 )
    {
      sub_140907574(a1, v26);
      v33 = (__int64 *)v32;
      v35 = 0LL;
    }
  }
  else if ( v18 < 0 )
  {
    goto LABEL_36;
  }
  v19 = KeGetCurrentThread();
  --v19->SpecialApcDisable;
  v20 = KeAbPreAcquire(a1 + 80, 0LL, 0LL);
  v21 = v20;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 80), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 80), (char *)v20, a1 + 80);
  }
  if ( v21 )
  {
    *((_BYTE *)v21 + 10) = 1;
  }
  v22 = v33;
  if ( (v33[2] & 1) != 0 )
  {
    v23 = (__int64 *)*v33;
    if ( *(__int64 **)(*v33 + 8) != v33
      || (v24 = (__int64 **)v33[1], *v24 != v33)
      || (*v24 = v23, v23[1] = (__int64)v24, v25 = *(__int64 ***)(a1 + 72), *v25 != (__int64 *)(a1 + 64)) )
    {
      __fastfail(3u);
    }
    *v22 = a1 + 64;
    v22[1] = (__int64)v25;
    *v25 = v22;
    *(_QWORD *)(a1 + 72) = v22;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 80));
  }
  KeAbPostRelease(a1 + 80);
  KeLeaveGuardedRegion();
  if ( v34 )
  {
    *v34 = v33;
    v26 = 0LL;
    v33 = 0LL;
    goto LABEL_42;
  }
LABEL_36:
  v26 = (__int64)v33;
LABEL_42:
  if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 80), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v28 = (__int64)v33;
    v29 = v33[5];
    if ( v29 )
    {
      sub_1409075F0(a1, v29);
      *(_QWORD *)(v28 + 40) = 0LL;
      *(_QWORD *)(v28 + 24) = 0LL;
      *(_QWORD *)(v28 + 32) = 0LL;
      *(_DWORD *)(v28 + 72) = 0;
    }
    SddlpFree((void *)v28);
  }
  if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 80), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v30 = v35;
    v31 = *(_QWORD *)(v35 + 40);
    if ( v31 )
    {
      sub_1409075F0(a1, v31);
      *(_QWORD *)(v30 + 40) = 0LL;
      *(_QWORD *)(v30 + 24) = 0LL;
      *(_QWORD *)(v30 + 32) = 0LL;
      *(_DWORD *)(v30 + 72) = 0;
    }
    SddlpFree((void *)v30);
  }
  return (unsigned int)v18;
}
