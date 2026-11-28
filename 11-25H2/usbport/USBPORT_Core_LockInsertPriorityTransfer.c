/*
 * XREFs of USBPORT_Core_LockInsertPriorityTransfer @ 0x18001442C
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1800144D0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x180014530 (USBPORT_Core_iInsertPriorityTransfer.c)
 */

__int64 __fastcall USBPORT_Core_LockInsertPriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  KIRQL v5; // al
  KIRQL v6; // bl
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  v6 = v5;
  USBPORT_Core_iInsertPriorityTransfer(a1, a2);
  LOBYTE(v7) = v6;
  return USBPORT_ReleaseEpListLock(a1, v7);
}
