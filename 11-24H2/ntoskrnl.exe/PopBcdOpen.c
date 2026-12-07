/*
 * XREFs of PopBcdOpen
 * Callers:
 *     PopAdaptivePersistSystemInitatedRebootState
 * Callees:
 *     BcdOpenStore
 */

NTSTATUS __fastcall PopBcdOpen(UNICODE_STRING *BcdStoreHandle)
{
  return BcdOpenStore(BcdStoreHandle, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, (PHANDLE)BcdStoreHandle);
}
