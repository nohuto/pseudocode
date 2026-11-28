/*
 * XREFs of AssocCreateForClasses @ 0x18023B4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall AssocCreateForClasses(
        const ASSOCIATIONELEMENT *rgClasses,
        ULONG cClasses,
        const IID *const riid,
        void **ppv)
{
  return __imp_AssocCreateForClasses(rgClasses, cClasses, riid, ppv);
}
