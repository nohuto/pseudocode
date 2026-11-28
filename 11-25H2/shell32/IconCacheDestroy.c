/*
 * XREFs of IconCacheDestroy @ 0x1801330E4
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18003E204 (-_ProcessDetach@@YAXH@Z.c)
 *     SHELL32_IconCacheDestroy @ 0x1801C8B30 (SHELL32_IconCacheDestroy.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1800D9DE0 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x1802BE42C (-Detach@CIconCache@@QEAAXXZ.c)
 */

__int64 __fastcall IconCacheDestroy(CIconCache *a1)
{
  __int64 result; // rax

  if ( g_pIconCache )
  {
    CIconCache::Detach(a1);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0LL;
  }
  return result;
}
