/*
 * XREFs of TlsFree_0
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsFree_0(DWORD dwTlsIndex)
{
  return TlsFree(dwTlsIndex);
}
