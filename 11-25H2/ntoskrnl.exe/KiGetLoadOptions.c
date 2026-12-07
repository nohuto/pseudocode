/*
 * XREFs of KiGetLoadOptions
 * Callers:
 *     CcInitializeBcbProfiler
 *     sub_140BF6610
 * Callees:
 *     <none>
 */

__int64 KiGetLoadOptions()
{
  return *(_QWORD *)(KeLoaderBlock_0 + 216);
}
