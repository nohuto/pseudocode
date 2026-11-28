/*
 * XREFs of ?FreePidlCallBack@@YAHPEAX0@Z @ 0x1801B5360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FreePidlCallBack(ITEMIDLIST *p, void *pData)
{
  ILFree(p);
  return 1LL;
}
