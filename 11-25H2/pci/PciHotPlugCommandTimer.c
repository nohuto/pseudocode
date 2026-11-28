/*
 * XREFs of PciHotPlugCommandTimer @ 0x1400113B0
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x140011428 (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessHotPlugQueues @ 0x140011ED0 (PciProcessHotPlugQueues.c)
 */

void __fastcall PciHotPlugCommandTimer(__int64 a1, struct _IO_REMOVE_LOCK ***a2)
{
  struct _IO_REMOVE_LOCK *v3; // rdi

  v3 = **a2;
  if ( IoAcquireRemoveLockEx(v3 + 1, 0LL, File, 1u, 0x20u) >= 0 )
  {
    PciProcessCommandCompleteInterrupt(a2);
    PciProcessHotPlugQueues(a2);
    IoReleaseRemoveLockEx(v3 + 1, 0LL, 0x20u);
  }
}
