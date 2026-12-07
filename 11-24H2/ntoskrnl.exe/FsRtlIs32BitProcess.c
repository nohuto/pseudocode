/*
 * XREFs of FsRtlIs32BitProcess
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN FsRtlIs32BitProcess(PEPROCESS Process)
{
  BOOLEAN result; // al
  __int16 v2; // dx

  result = 0;
  if ( Process[1].ReadyTime )
  {
    v2 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v2 == 332 || v2 == 452 )
    {
      return 1;
    }
  }
  return result;
}
