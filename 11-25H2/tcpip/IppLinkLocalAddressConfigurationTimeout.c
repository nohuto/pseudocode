/*
 * XREFs of IppLinkLocalAddressConfigurationTimeout @ 0x1400472A4
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x140045D90 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppNotifyLinkLocalAddressChange @ 0x140123D8C (IppNotifyLinkLocalAddressChange.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IppLinkLocalAddressConfigurationTimeout(KSPIN_LOCK *a1, int a2)
{
  _DWORD *v2; // rdi
  KSPIN_LOCK v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 47;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 47, &LockHandle);
  while ( v2[2] )
    ;
  if ( *((_DWORD *)a1 + 134) - a2 <= 0 )
  {
    v5 = *a1;
    *((_DWORD *)a1 + 134) = 0;
    (*(void (__fastcall **)(KSPIN_LOCK *, _QWORD))(*(_QWORD *)(v5 + 40) + 104LL))(a1, 0LL);
    if ( *(int **)(*a1 + 40) == &Ipv4Global )
      IppNotifyLinkLocalAddressChange(a1);
    ++*(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22856LL);
    ++IppTimerProtocolTimersProcessed;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
