/*
 * XREFs of sub_140908C70
 * Callers:
 *     sub_1409085F0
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
 *     sub_140709150
 *     sub_140908F90
 *     sub_1409090A0
 *     sub_1409090D0
 *     sub_140909100
 *     sub_1409092D4
 *     sub_140A90A50
 */

__int64 __fastcall sub_140908C70(__int64 a1, int a2, __int64 **a3)
{
  __int64 *v3; // rbp
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rbx
  int v9; // ebx
  int v10; // edi
  int v11; // r14d
  int v12; // esi
  _QWORD *v13; // rcx
  __int64 v14; // rax
  bool v15; // sf
  int v16; // eax
  __int64 *v17; // rdx
  struct _KTHREAD *v18; // rax
  bool v19; // zf
  struct _KTHREAD *v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rdi
  __int64 *v24; // rdi
  __int64 v25; // r8
  __int64 *v26; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v27; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  v26 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v8 = KeAbPreAcquire((__int64)&qword_140E3EBE8, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E3EBE8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E3EBE8, 0, v8, (__int64)&qword_140E3EBE8);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v9 = 0;
  v10 = HIDWORD(qword_140E3EBC0) - 1;
  v11 = -1073741198;
  while ( v9 <= v10 )
  {
    v12 = (v10 + v9) / 2;
    v13 = *(_QWORD **)((unsigned int)(qword_140E3EBC0 * v12) + qword_140E3EBD0);
    if ( (char (__fastcall *)(_QWORD *, __int64))qword_140E3EBE0 == sub_1409090A0 )
    {
      LOBYTE(v14) = sub_1409090A0(v13, a1);
    }
    else if ( (char (__fastcall *)(__int64, __int64, __int64))qword_140E3EBE0 == sub_1409090D0 )
    {
      LOBYTE(v14) = sub_1409090D0((__int64)v13, a1, 8LL);
    }
    else if ( (char (__fastcall *)(_QWORD *, __int64))qword_140E3EBE0 == sub_140909100 )
    {
      LOBYTE(v14) = sub_140909100(v13, a1);
    }
    else
    {
      v14 = guard_dispatch_icall_no_overrides((__int64)v13, a1, 8LL, sub_1409090D0);
    }
    v15 = v14 < 0;
    if ( !v14 )
    {
      v11 = 0;
      v17 = *(__int64 **)((unsigned int)(qword_140E3EBC0 * v12) + qword_140E3EBD0);
      if ( v17 )
      {
        _InterlockedIncrement64(v17 + 29);
      }
      v26 = v17;
      break;
    }
    if ( v14 >= 0 )
    {
      v9 = v12 + 1;
    }
    v16 = v12 - 1;
    if ( !v15 )
    {
      v16 = v10;
    }
    v10 = v16;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E3EBE8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140E3EBE8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E3EBE8);
  v18 = KeGetCurrentThread();
  v19 = v18->SpecialApcDisable++ == -1;
  if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)v18->ApcState.ApcListHead[0].Flink != &v18->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v11 == -1073741198 )
  {
    if ( !a2 )
    {
      goto LABEL_36;
    }
    v11 = sub_140A90A50(a1, &v26);
    if ( v11 < 0 )
    {
      goto LABEL_36;
    }
    v21 = KeGetCurrentThread();
    --v21->SpecialApcDisable;
    v22 = KeAbPreAcquire((__int64)&qword_140E3EBE8, 0LL, 0LL);
    v23 = v22;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E3EBE8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E3EBE8, (char *)v22, (__int64)&qword_140E3EBE8);
    }
    if ( v23 )
    {
      *((_BYTE *)v23 + 10) = 1;
    }
    v24 = v26;
    v27 = -1;
    sub_140908F90((__int64)&qword_140E3EBC0, *v26, 8u, 0LL, (int *)&v27);
    v11 = sub_140709150((unsigned int *)&qword_140E3EBC0, (__int64)v24, v25, v27);
    if ( v11 >= 0 )
    {
      _InterlockedIncrement64(v24 + 29);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E3EBE8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E3EBE8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E3EBE8);
    KeLeaveGuardedRegion();
  }
  if ( v11 < 0 || !a3 )
  {
LABEL_36:
    v3 = v26;
    goto LABEL_29;
  }
  *a3 = v26;
  v26 = 0LL;
LABEL_29:
  if ( v3 && _InterlockedExchangeAdd64(v3 + 29, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    sub_1409092D4((__int64)v26);
  }
  return (unsigned int)v11;
}
