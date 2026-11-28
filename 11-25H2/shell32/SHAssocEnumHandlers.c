/*
 * XREFs of SHAssocEnumHandlers @ 0x180237E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  return __imp_SHAssocEnumHandlers(pszExtra, afFilter, ppEnumHandler);
}
