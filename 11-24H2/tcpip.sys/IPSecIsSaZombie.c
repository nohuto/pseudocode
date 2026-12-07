/*
 * XREFs of IPSecIsSaZombie
 * Callers:
 *     IPsecCacheSA
 *     IPsecGetCachedSA
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
