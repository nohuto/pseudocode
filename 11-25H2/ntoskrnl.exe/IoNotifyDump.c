/*
 * XREFs of IoNotifyDump
 * Callers:
 *     IoShutdownSystem
 *     PopRestoreHiberContext
 *     PopSaveHiberContext
 * Callees:
 *     IoNotifyDumpEx
 */

__int64 __fastcall IoNotifyDump(int a1, __int64 a2)
{
  return IoNotifyDumpEx(a1, a2, 0LL);
}
