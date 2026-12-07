/*
 * XREFs of ?OrderItem_FreeItem@@YAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z
 */

__int64 __fastcall OrderItem_FreeItem(LPITEMIDLIST *p, void *pData)
{
  OrderItem_Free(p, (int)pData);
  return 1LL;
}
