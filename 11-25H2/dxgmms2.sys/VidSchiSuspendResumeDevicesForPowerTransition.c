/*
 * XREFs of VidSchiSuspendResumeDevicesForPowerTransition
 * Callers:
 *     VidSchResumeAdapter
 *     VidSchSuspendAdapter
 * Callees:
 *     VidSchSuspendResumeDevice
 */

void __fastcall VidSchiSuspendResumeDevicesForPowerTransition(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // r12
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  volatile signed __int64 *v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-20h]

  *(_BYTE *)(a1 + 3240) = a2;
  v2 = (KSPIN_LOCK *)(a1 + 1984);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1984), &LockHandle);
  v5 = *(_QWORD **)(a1 + 352);
  while ( v5 != (_QWORD *)(a1 + 352) )
  {
    v6 = v5;
    v7 = v5 - 13;
    _InterlockedIncrement64(v5 - 10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (*(_DWORD *)(v5 - 7) & 0x10) == 0 && *(volatile signed __int64 **)(a1 + 256) != v7 )
    {
      VidSchSuspendResumeDevice((struct _VIDSCH_DEVICE *)(v5 - 13), a2, 1, 0);
    }
    KeAcquireInStackQueuedSpinLock(v2, &LockHandle);
    v5 = (_QWORD *)*v5;
    v12 = 0LL;
    v11 = 0LL;
    if ( _InterlockedExchangeAdd64(v7 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v8 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v9 = (_QWORD *)v6[1], (_QWORD *)*v9 != v6) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      ExFreePoolWithTag((PVOID)v7, 0);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
