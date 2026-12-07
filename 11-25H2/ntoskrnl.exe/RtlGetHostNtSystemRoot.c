/*
 * XREFs of RtlGetHostNtSystemRoot
 * Callers:
 *     IoConfigureCrashDump
 *     IopStoreBootDriveLetter
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 */

char *__fastcall RtlGetHostNtSystemRoot(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax

  v4 = PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
  return (char *)PsGetServerSiloGlobals(v4) + 1232;
}
