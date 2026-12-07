/*
 * XREFs of ReadAMDMsr
 * Callers:
 *     KiDisableCacheErrataSource
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ReadAMDMsr(unsigned int a1)
{
  return __readmsr(a1);
}
