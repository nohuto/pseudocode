/*
 * XREFs of WdiUpdateSem
 * Callers:
 *     NtTraceControl
 * Callees:
 *     WdipAccessCheck
 *     WdipSemUpdate
 */

__int64 WdiUpdateSem()
{
  __int64 result; // rax

  result = WdipAccessCheck();
  if ( (int)result >= 0 )
  {
    return WdipSemUpdate();
  }
  return result;
}
