/*
 * XREFs of ?_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z @ 0x180565B94
 * Callers:
 *     ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x180565AE0 (-_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180567A70 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CMenuToolbarBase::_DrawMenuGlyph(
        CMenuToolbarBase *this,
        HDC a2,
        HFONT a3,
        const struct tagRECT *a4,
        CHAR String,
        COLORREF color,
        struct tagSIZE *a7)
{
  tagSIZE *p_psizl; // rbx
  int v11; // r15d
  HGDIOBJ v12; // r12
  int v13; // esi
  int v14; // edi
  COLORREF v15; // ebx
  tagSIZE psizl; // [rsp+30h] [rbp-48h] BYREF

  p_psizl = a7;
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 48LL) )
  {
    psizl = 0LL;
    v11 = SetBkMode(a2, 1);
    v12 = SelectObject(a2, a3);
    if ( !p_psizl )
    {
      GetTextExtentPoint32A(a2, &String, 1, &psizl);
      p_psizl = &psizl;
    }
    v13 = a4->top + (a4->bottom - p_psizl->cy - a4->top) / 2;
    v14 = a4->left + (a4->right - p_psizl->cx - a4->left) / 2;
    v15 = SetTextColor(a2, color);
    TextOutA(a2, v14, v13, &String, 1);
    SetTextColor(a2, v15);
    SetBkMode(a2, v11);
    SelectObject(a2, v12);
  }
}
