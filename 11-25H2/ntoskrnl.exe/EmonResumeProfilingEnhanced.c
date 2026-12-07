/*
 * XREFs of EmonResumeProfilingEnhanced
 * Callers:
 *     <none>
 * Callees:
 *     EmonResumeProfilingInternalEnhanced
 */

unsigned __int64 EmonResumeProfilingEnhanced()
{
  unsigned int Number; // ebx
  unsigned __int64 result; // rax

  Number = KeGetPcr()->Prcb.Number;
  result = EmonResumeProfilingInternalEnhanced(0, Number);
  if ( (unsigned int)EmonVersion >= 2 )
  {
    return EmonResumeProfilingInternalEnhanced(1, Number);
  }
  return result;
}
