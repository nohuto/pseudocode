/*
 * XREFs of SHMultiFileProperties @ 0x18030F550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHMultiFileProperties(IDataObject *pdtobj, DWORD dwFlags)
{
  return SHLaunchPropSheet((__int64)pdtobj, 0LL);
}
