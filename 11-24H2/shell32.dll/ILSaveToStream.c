/*
 * XREFs of ILSaveToStream
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ILSaveToStream(IStream *pstm, LPCITEMIDLIST pidl)
{
  return __imp_ILSaveToStream(pstm, pidl);
}
