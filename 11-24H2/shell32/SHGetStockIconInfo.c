/*
 * XREFs of SHGetStockIconInfo @ 0x180243B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  return __imp_SHGetStockIconInfo(siid, uFlags, psii);
}
