/*
 * XREFs of BasepGetFiberAllocSize @ 0x18018C938
 * Callers:
 *     CreateFiberEx @ 0x180112E10 (CreateFiberEx.c)
 * Callees:
 *     <none>
 */

__int64 BasepGetFiberAllocSize()
{
  __int64 v0; // rbx

  v0 = 1376LL;
  if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
    return (unsigned int)(MEMORY[0x7FFE0650] + 127) + 1376LL;
  return v0;
}
