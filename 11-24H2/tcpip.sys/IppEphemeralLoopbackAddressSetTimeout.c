/*
 * XREFs of IppEphemeralLoopbackAddressSetTimeout
 * Callers:
 *     IppCompartmentSetTimeout
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppRemoveLocalEphemeralAddressUnderLock
 */

void __fastcall IppEphemeralLoopbackAddressSetTimeout(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int v5; // ecx
  PVOID *v6; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-40h] BYREF

  v2 = a1 + 1728;
  DWORD1(v8[0]) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1728), &LockHandle);
    while ( *(_DWORD *)(v2 + 8) )
    {
      ;
    }
    v5 = *(_DWORD *)(v2 + 40);
    if ( v5 && a2 - v5 >= 0 || (*(_DWORD *)(v2 + 52) & 1) != 0 )
    {
      memset(v8, 0, sizeof(v8));
      while ( 1 )
      {
        v6 = IppEnumerateAdaptiveTableEntry((PVOID **)(v2 + 16), (ULONG *)v8);
        if ( !v6 )
        {
          break;
        }
        if ( (unsigned __int64)(*((_QWORD *)*(v6 - 5) + 3) - 2LL) < 2 )
        {
          IppRemoveLocalEphemeralAddressUnderLock((__int64)(v6 - 9));
        }
      }
      *(_DWORD *)(v2 + 52) &= ~1u;
      *(_DWORD *)(v2 + 40) = 0;
      IppEphemeralLoopbackAddressSetStartOrContinueTimer((_DWORD *)v2, a2, 0LL);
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
