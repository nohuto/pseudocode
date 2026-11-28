/*
 * XREFs of ImageList_Draw @ 0x18014B6AC
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801BA600 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     DrawMenuItem @ 0x180270E30 (DrawMenuItem.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180415D40 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1804252C0 (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180425410 (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180432AD8 (-_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall ImageList_Draw(HIMAGELIST himl, int i, HDC hdcDst, int x, int y, UINT fStyle)
{
  __int64 (__fastcall *v6)(HIMAGELIST, _QWORD, HDC, _QWORD, int, UINT); // rax

  v6 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, UINT))qword_18075DB88;
  if ( qword_18075DB88 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB88, "ImageList_Draw");
    v6 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, UINT))qword_18075DB88;
  }
  if ( v6 )
    LODWORD(v6) = v6(himl, (unsigned int)i, hdcDst, (unsigned int)x, y, fStyle);
  return (int)v6;
}
