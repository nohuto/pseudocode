/*
 * XREFs of SHAssocEnumHandlers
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
