/*
 * XREFs of ?_ChangeNotifyDeregister@CBitBucketViewCB@@CAHPEAKPEAX@Z @ 0x1803EB190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketViewCB::_ChangeNotifyDeregister(ULONG *p, void *pData)
{
  SHChangeNotifyDeregister(*p);
  return 1LL;
}
