/*
 * XREFs of EmonResumeProfilingOriginal
 * Callers:
 *     <none>
 * Callees:
 *     EmonResumeProfilingInternalOriginal
 */

unsigned __int64 EmonResumeProfilingOriginal()
{
  unsigned __int64 result; // rax
  unsigned int v1; // r11d

  result = EmonResumeProfilingInternalOriginal(0, KeGetPcr()->Prcb.Number);
  if ( (unsigned int)EmonVersion >= 2 )
  {
    return EmonResumeProfilingInternalOriginal(1, v1);
  }
  return result;
}
