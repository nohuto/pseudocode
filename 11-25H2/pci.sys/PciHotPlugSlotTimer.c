/*
 * XREFs of PciHotPlugSlotTimer
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugQueues
 *     PciQueueHotPlugEvent
 */

void __fastcall PciHotPlugSlotTimer(__int64 a1, __int64 a2)
{
  _IO_REMOVE_LOCK *v3; // rdi

  v3 = ***(_IO_REMOVE_LOCK ****)(a2 + 16);
  if ( IoAcquireRemoveLockEx(v3 + 1, 0LL, File, 1u, 0x20u) >= 0 && (int)PciQueueHotPlugEvent(a2, 12, 0LL, 0LL) >= 0 )
  {
    PciProcessHotPlugQueues(*(_QWORD *)(a2 + 16));
    IoReleaseRemoveLockEx(v3 + 1, 0LL, 0x20u);
  }
}
