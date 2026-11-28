/*
 * XREFs of TlsSetValue_0 @ 0x18011379B
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180106F10 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180373C00 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsSetValue_0(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  return TlsSetValue(dwTlsIndex, lpTlsValue);
}
