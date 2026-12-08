/*
 * XREFs of KeAbThreadAreAllEntriesFree
 * Callers:
 *     KeAbCrossThreadDelete
 *     PspNotifyProcessEffectiveIoLimitChanged
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeAbThreadAreAllEntriesFree(struct _KTHREAD *a1)
{
  _KLOCK_ENTRIES *UserAbEntries; // rax
  BOOL v2; // eax

  UserAbEntries = a1->UserAbEntries;
  if ( UserAbEntries )
  {
    v2 = (unsigned int)(1LL << UserAbEntries->EntryCount) - 1 == (UserAbEntries->AvailableEntryBitmap | UserAbEntries->OrphanedEntryBitmap);
  }
  else
  {
    v2 = 1;
  }
  return (unsigned int)(1LL << a1->KernelAbEntries->EntryCount) - 1 == (a1->KernelAbEntries->AvailableEntryBitmap | a1->KernelAbEntries->OrphanedEntryBitmap)
      && v2;
}
