/*
 * XREFs of SHUpdateImageWStub @ 0x1802CD360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHUpdateImageWStub(LPCWSTR pszHashItem, int iIndex, UINT uFlags, int iImageIndex)
{
  SHUpdateImageW(pszHashItem, iIndex, uFlags, iImageIndex);
}
