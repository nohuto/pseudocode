/*
 * XREFs of ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z
 */

__int64 __fastcall DPA_FreeOrderItem(LPITEMIDLIST *p, void *pData)
{
  OrderItem_Free(p, 1);
  return 1LL;
}
