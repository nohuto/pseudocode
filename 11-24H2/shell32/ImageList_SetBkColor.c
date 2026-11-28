/*
 * XREFs of ImageList_SetBkColor @ 0x18057BB78
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18018BF30 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18040DF24 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18042BCA0 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, __int64); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, __int64))qword_180742A80;
  if ( qword_180742A80 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A80, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, __int64))qword_180742A80;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl, 0xFFFFFFFFLL);
  return (unsigned int)v2;
}
