/*
 * XREFs of sub_14090896C
 * Callers:
 *     sub_1409076D8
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
 *     KiCheckForKernelApcDelivery
 *     SddlpFree
 *     sub_14090732C
 *     sub_1409073F0
 *     sub_1409090A0
 *     sub_1409090D0
 *     sub_140909100
 *     sub_1409B5C3C
 *     sub_1409B5D74
 */

__int64 __fastcall sub_14090896C(__int64 a1, __int64 a2, __int64 **a3)
{
  struct _KTHREAD *CurrentThread; // r15
  signed __int64 *v6; // rbx
  __int64 *v7; // rdi
  int v8; // esi
  int i; // edi
  int v10; // r14d
  char (__fastcall *v11)(_QWORD *, __int64); // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  __int64 *v16; // rdx
  int v17; // edi
  struct _KTHREAD *v18; // rax
  bool v19; // zf
  __int64 *v20; // rcx
  struct _KTHREAD *v22; // rax
  __int64 *v23; // rax
  __int64 v24; // r8
  __int64 *v25; // rdi
  __int64 *v26; // rsi
  void **v27; // rbx
  __int64 *v28; // [rsp+78h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v28 = 0LL;
  v6 = (signed __int64 *)(a1 + 128);
  --CurrentThread->SpecialApcDisable;
  v7 = KeAbPreAcquire(a1 + 128, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v6, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v6, 0, v7, (__int64)v6);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = 0;
  for ( i = *(_DWORD *)(a1 + 92) - 1; ; i = v15 )
  {
    if ( v8 > i )
    {
      v17 = -1073741198;
      goto LABEL_20;
    }
    v10 = (i + v8) / 2;
    v11 = *(char (__fastcall **)(_QWORD *, __int64))(a1 + 120);
    v12 = *(_QWORD **)((unsigned int)(*(_DWORD *)(a1 + 88) * v10) + *(_QWORD *)(a1 + 104));
    if ( v11 == sub_1409090A0 )
    {
      LOBYTE(v13) = sub_1409090A0(v12, (__int64)CurrentThread);
    }
    else if ( (char *)v11 == (char *)sub_1409090D0 )
    {
      LOBYTE(v13) = sub_1409090D0((__int64)v12, (__int64)CurrentThread, 8LL);
    }
    else if ( v11 == sub_140909100 )
    {
      LOBYTE(v13) = sub_140909100(v12, (__int64)CurrentThread);
    }
    else
    {
      v13 = guard_dispatch_icall_no_overrides((__int64)v12, CurrentThread);
    }
    v14 = v13;
    if ( !v13 )
    {
      break;
    }
    if ( v13 >= 0 )
    {
      v8 = v10 + 1;
    }
    v15 = v10 - 1;
    if ( v14 >= 0 )
    {
      v15 = i;
    }
  }
  v16 = *(__int64 **)((unsigned int)(*(_DWORD *)(a1 + 88) * v10) + *(_QWORD *)(a1 + 104));
  if ( v16 )
  {
    _InterlockedAdd64(v16 + 1, 1uLL);
  }
  v28 = v16;
  v17 = 0;
LABEL_20:
  if ( _InterlockedCompareExchange64(v6, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  v18 = KeGetCurrentThread();
  v19 = v18->SpecialApcDisable++ == -1;
  if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)v18->ApcState.ApcListHead[0].Flink != &v18->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v17 == -1073741198 )
  {
    v17 = sub_14090732C(a1, (__int64)CurrentThread, &v28);
    if ( v17 < 0 )
    {
LABEL_35:
      v20 = v28;
      goto LABEL_29;
    }
    v22 = KeGetCurrentThread();
    --v22->SpecialApcDisable;
    v23 = KeAbPreAcquire((__int64)v6, 0LL, 0LL);
    v25 = v23;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v6, (char *)v23, (__int64)v6);
    }
    if ( v25 )
    {
      *((_BYTE *)v25 + 10) = 1;
    }
    v26 = v28;
    v17 = sub_1409B5C3C((unsigned int *)(a1 + 88), (__int64)v28, v24, *v28, 8u, 0xFFFFFFFF);
    if ( v17 >= 0 )
    {
      sub_1409B5D74((__int64)v26);
    }
    if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    KeLeaveGuardedRegion();
  }
  if ( v17 < 0 || !a3 )
  {
    goto LABEL_35;
  }
  v20 = 0LL;
  *a3 = v28;
  v28 = 0LL;
LABEL_29:
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v27 = (void **)v28;
      if ( (int)sub_1409073F0(a1, (__int64)v28, -1) >= 0 )
      {
        SddlpFree(v27[3]);
        SddlpFree(v27);
      }
    }
  }
  return (unsigned int)v17;
}
