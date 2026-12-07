/*
 * XREFs of ?AddBand@CMenuSite@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z
 */

__int64 __fastcall CMenuSite::AddBand(CMenuSite *this, struct IUnknown *a2)
{
  CMenuSite::_CacheSubActiveBand(this, a2);
  return 0LL;
}
