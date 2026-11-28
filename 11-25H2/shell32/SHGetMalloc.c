/*
 * XREFs of SHGetMalloc @ 0x1802402B0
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
