/*
 * XREFs of SHMultiFileProperties @ 0x180316520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHMultiFileProperties(IDataObject *pdtobj, DWORD dwFlags)
{
  return SHLaunchPropSheet((__int64)pdtobj, 0LL);
}
