/*
 * XREFs of SHGetAttributesFromDataObject @ 0x180243790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetAttributesFromDataObject(
        IDataObject *pdo,
        DWORD dwAttributeMask,
        DWORD *pdwAttributes,
        UINT *pcItems)
{
  return __imp_SHGetAttributesFromDataObject(pdo, dwAttributeMask, pdwAttributes, pcItems);
}
