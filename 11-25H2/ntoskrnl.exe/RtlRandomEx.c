/*
 * XREFs of RtlRandomEx
 * Callers:
 *     EtwpGetPrivateSessionTraceHandle
 *     MiInitializePartition
 *     MmCreateProcessAddressSpace
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     PspSelectNodeForProcess
 *     VfRandomGetNumber
 * Callees:
 *     ExGenRandom
 */

ULONG __stdcall RtlRandomEx(PULONG Seed)
{
  ULONG result; // eax

  result = ExGenRandom(1) & 0x7FFFFFFF;
  *Seed = result;
  return result;
}
