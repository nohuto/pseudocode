/*
 * XREFs of MiMirrorInSingleProcessorMode
 * Callers:
 *     MiAssignInitialPageAttribute
 *     MiChangePageAttribute
 *     MiSystemInSingleProcessorMode
 *     MmGetCacheAttributeEx
 * Callees:
 *     <none>
 */

bool MiMirrorInSingleProcessorMode()
{
  if ( dword_140E302CC != 2 )
  {
    return 0;
  }
  if ( (struct _KTHREAD *)qword_140E30308 == KeGetCurrentThread() )
  {
    return 1;
  }
  if ( !qword_140E30308 || !_bittest64(&MiFlags, 0x28u) )
  {
    return 0;
  }
  return KeGetCurrentIrql() == 15;
}
