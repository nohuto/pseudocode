/*
 * XREFs of BiIsSynchFirmwareEntries
 * Callers:
 *     BcdCloseStore
 *     BcdForciblyUnloadStore
 * Callees:
 *     <none>
 */

bool __fastcall BiIsSynchFirmwareEntries(char a1)
{
  return (a1 & 2) == 0;
}
