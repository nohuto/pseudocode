/*
 * XREFs of CreateMappedBitmap
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, _QWORD, _DWORD))result)(
                      v7,
                      idBitmap,
                      wFlags,
                      0LL,
                      0);
  }
  return result;
}
