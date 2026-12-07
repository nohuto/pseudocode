/*
 * XREFs of PopVerifierFlushMemoryBeforeSleep
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     MmPerformMemoryListCommand
 */

__int64 PopVerifierFlushMemoryBeforeSleep()
{
  __int64 result; // rax
  __int64 v1; // rbx

  result = (unsigned int)PopSimulate;
  if ( (PopSimulate & 0x80u) != 0 || MmVerifierTrimAtPowerTransition )
  {
    v1 = 2LL;
    do
    {
      MmPerformMemoryListCommand(2, (ULONG **)0xFFFFFFFFFFFFFFFFLL);
      MmPerformMemoryListCommand(3, (ULONG **)0xFFFFFFFFFFFFFFFFLL);
      MmPerformMemoryListCommand(3, (ULONG **)0xFFFFFFFFFFFFFFFFLL);
      --v1;
    }
    while ( v1 );
    return MmPerformMemoryListCommand(4, (ULONG **)0xFFFFFFFFFFFFFFFFLL);
  }
  return result;
}
