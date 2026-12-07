/*
 * XREFs of EmonPauseProfilingEnhanced
 * Callers:
 *     <none>
 * Callees:
 *     EmonPauseProfilingInternalEnhanced
 */

unsigned __int64 EmonPauseProfilingEnhanced()
{
  unsigned int Number; // ebx
  unsigned __int64 result; // rax

  Number = KeGetPcr()->Prcb.Number;
  result = EmonPauseProfilingInternalEnhanced(0, Number);
  if ( (unsigned int)EmonVersion >= 2 )
  {
    return EmonPauseProfilingInternalEnhanced(1, Number);
  }
  return result;
}
