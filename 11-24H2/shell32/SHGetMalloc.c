/*
 * XREFs of SHGetMalloc @ 0x180243990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetMalloc(IMalloc **ppMalloc)
{
  return __imp_SHGetMalloc(ppMalloc);
}
