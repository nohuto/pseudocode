/*
 * XREFs of sub_140914848
 * Callers:
 *     PspProcessDelete
 *     sub_1409085F0
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     Feature_58333519__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     memmove
 *     sub_14090885C
 *     sub_140908F90
 *     sub_14090929C
 */

__int64 __fastcall sub_140914848(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rdi
  int v4; // edi
  struct _KTHREAD *v5; // rax
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rdi
  int v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v11 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v3 = KeAbPreAcquire((__int64)&qword_140E3EBE8, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E3EBE8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E3EBE8, 0, v3, (__int64)&qword_140E3EBE8);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  v4 = sub_14090885C(a1, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E3EBE8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140E3EBE8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E3EBE8);
  KeLeaveGuardedRegion();
  if ( v4 >= 0 )
  {
    v5 = KeGetCurrentThread();
    --v5->SpecialApcDisable;
    v6 = KeAbPreAcquire((__int64)&qword_140E3EBE8, 0LL, 0LL);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E3EBE8, 0LL);
    v8 = v6;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E3EBE8, (char *)v6, (__int64)&qword_140E3EBE8);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v10 = -1;
    v4 = sub_140908F90((__int64)&qword_140E3EBC0, a1, 8u, &v11, &v10);
    if ( v4 >= 0 )
    {
      memmove(
        (void *)(qword_140E3EBD0 + (unsigned int)(v10 * qword_140E3EBC0)),
        (const void *)(qword_140E3EBD0 + (unsigned int)(qword_140E3EBC0 * (v10 + 1))),
        (unsigned int)(qword_140E3EBC0 * (HIDWORD(qword_140E3EBC0) - v10 - 1)));
      if ( (unsigned int)Feature_58333519__private_IsEnabledDeviceUsageNoInline() )
      {
        _InterlockedAdd((_DWORD *)&qword_140E3EBC0 + 1, 0xFFFFFFFF);
      }
      else
      {
        --HIDWORD(qword_140E3EBC0);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E3EBE8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E3EBE8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E3EBE8);
    KeLeaveGuardedRegion();
    sub_14090929C(v11);
  }
  return (unsigned int)v4;
}
