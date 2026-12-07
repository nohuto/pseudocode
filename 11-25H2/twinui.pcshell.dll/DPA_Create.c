/*
 * XREFs of DPA_Create
 * Callers:
 *     ??0BUCKET@@QEAA@XZ
 * Callees:
 *     DPA_CreateEx
 */

HDPA __stdcall DPA_Create(int cItemGrow)
{
  return DPA_CreateEx(cItemGrow, 0LL);
}
