/*
 * XREFs of ?OrderItem_FreeItem@@YAHPEAX0@Z @ 0x180569A60
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x1805699D0 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 */

__int64 __fastcall OrderItem_FreeItem(LPITEMIDLIST *p, void *pData)
{
  OrderItem_Free(p, (int)pData);
  return 1LL;
}
