/*
 * XREFs of EmonPauseProfilingOriginal
 * Callers:
 *     <none>
 * Callees:
 *     EmonPauseProfilingInternalOriginal
 */

unsigned __int64 EmonPauseProfilingOriginal()
{
  unsigned __int64 result; // rax
  unsigned int v1; // r11d

  result = EmonPauseProfilingInternalOriginal(0, KeGetPcr()->Prcb.Number);
  if ( (unsigned int)EmonVersion >= 2 )
  {
    return EmonPauseProfilingInternalOriginal(1, v1);
  }
  return result;
}
