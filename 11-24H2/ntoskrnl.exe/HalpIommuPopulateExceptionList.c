/*
 * XREFs of HalpIommuPopulateExceptionList
 * Callers:
 *     HalpIommuInitializeAll
 * Callees:
 *     HalpIommuAddDebuggerException
 */

__int64 HalpIommuPopulateExceptionList()
{
  int v0; // ecx
  __int64 result; // rax

  v0 = HalpIommuAddDebuggerException();
  result = 0LL;
  if ( v0 < 0 )
  {
    return (unsigned int)v0;
  }
  return result;
}
