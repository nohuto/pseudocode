/*
 * XREFs of KiGetHalExtensionList
 * Callers:
 *     sub_140BF6610
 * Callees:
 *     <none>
 */

__int64 KiGetHalExtensionList()
{
  return *(_QWORD *)(KeLoaderBlock_0 + 240) + 2584LL;
}
