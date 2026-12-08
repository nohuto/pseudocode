/*
 * XREFs of IoNotifyDump
 * Callers:
 *     IoShutdownSystem
 *     PopRestoreHiberContext
 *     PopSaveHiberContext
 * Callees:
 *     IoNotifyDumpEx
 */

__int64 __fastcall IoNotifyDump(int a1)
{
  return IoNotifyDumpEx(a1);
}
