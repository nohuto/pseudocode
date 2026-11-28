/*
 * XREFs of IppFindAnySubInterfaceOnInterface @ 0x14000CB40
 * Callers:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppIpsL2ForwardPackets @ 0x1400C27E4 (IppIpsL2ForwardPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1400CE6C8 (IppGetForwardInjectionParameters.c)
 *     IppInjectIpsPackets @ 0x1400E90E4 (IppInjectIpsPackets.c)
 *     IppIpsInjectPackets @ 0x140122918 (IppIpsInjectPackets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterface(__int64 a1)
{
  __int64 v2; // rdi
  KIRQL v3; // si
  __int64 v4; // rcx
  __int64 v5; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 296;
  v3 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v4 = *(_QWORD *)(a1 + 352);
  if ( v4 == a1 + 352 || (v5 = v4 - 72, v4 == 72) )
  {
    v5 = 0LL;
  }
  else if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 - 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(v3);
  return v5;
}
