/*
 * XREFs of IPSecIsSaZombie @ 0x14027F308
 * Callers:
 *     IPsecCacheSA @ 0x14018BB30 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x14018BD48 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
