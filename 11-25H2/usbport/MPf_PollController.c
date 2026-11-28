/*
 * XREFs of MPf_PollController @ 0x180015B34
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x180015A00 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall MPf_PollController(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bl

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 264LL) )
  {
    if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
    {
      v2 = (KSPIN_LOCK *)(a1 + 4704);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4704));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 264LL))(*(_QWORD *)(a1 + 1088));
      KeReleaseSpinLock(v2, v3);
    }
  }
}
