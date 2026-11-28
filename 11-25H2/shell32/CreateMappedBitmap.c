/*
 * XREFs of CreateMappedBitmap @ 0x18058BEC0
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180434120 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1804492C8 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  HBITMAP result; // rax
  HINSTANCE v7; // rsi

  result = (HBITMAP)qword_18075DAD0;
  v7 = g_hinst;
  if ( qword_18075DAD0 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DAD0, (const CHAR *)8);
    result = (HBITMAP)qword_18075DAD0;
  }
  if ( result )
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, _QWORD, _DWORD))result)(
                      v7,
                      idBitmap,
                      wFlags,
                      0LL,
                      0);
  return result;
}
