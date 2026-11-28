/*
 * XREFs of ?AddBand@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x18055E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z @ 0x18055E7C8 (-_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMenuSite::AddBand(CMenuSite *this, struct IUnknown *a2)
{
  CMenuSite::_CacheSubActiveBand(this, a2);
  return 0LL;
}
