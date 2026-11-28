/*
 * XREFs of IppEphemeralLoopbackAddressSetTimeout @ 0x140045540
 * Callers:
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 * Callees:
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1400442D4 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140044328 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall IppEphemeralLoopbackAddressSetTimeout(__int64 a1, int a2)
{
  _DWORD *v2; // rbx
  int v5; // ecx
  __int64 v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-40h] BYREF

  v2 = (_DWORD *)(a1 + 1728);
  DWORD1(v8[0]) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1728), &LockHandle);
    while ( v2[2] )
      ;
    v5 = v2[10];
    if ( v5 && a2 - v5 >= 0 || (v2[13] & 1) != 0 )
    {
      memset(v8, 0, sizeof(v8));
      while ( 1 )
      {
        v6 = IppEnumerateAdaptiveTableEntry(v2 + 4, v8);
        if ( !v6 )
          break;
        if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v6 - 72 + 32) + 24LL) - 2LL) < 2 )
          IppRemoveLocalEphemeralAddressUnderLock(v6 - 72);
      }
      v2[13] &= ~1u;
      v2[10] = 0;
      IppEphemeralLoopbackAddressSetStartOrContinueTimer(v2, a2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      ++*(_DWORD *)(*(_QWORD *)(a1 + 40) + 22888LL);
      ++IppTimerProtocolTimersProcessed;
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
}
