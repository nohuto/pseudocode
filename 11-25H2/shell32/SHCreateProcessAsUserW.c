/*
 * XREFs of SHCreateProcessAsUserW @ 0x18023FDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHCreateProcessAsUserW(PSHCREATEPROCESSINFOW pscpi)
{
  return __imp_SHCreateProcessAsUserW(pscpi);
}
