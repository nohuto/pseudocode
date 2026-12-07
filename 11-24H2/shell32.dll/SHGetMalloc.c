/*
 * XREFs of SHGetMalloc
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
