/*
 * XREFs of TlsFree_0 @ 0x1801125CB
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180106F10 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18010A108 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsFree_0(DWORD dwTlsIndex)
{
  return TlsFree(dwTlsIndex);
}
