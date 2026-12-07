/*
 * XREFs of ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z
 * Callers:
 *     ?DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z
 *     ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA?AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall GDIHelpers::RenderCenteredGlyph(
        HDC hdc,
        HDC h,
        const struct tagRECT *a3,
        COLORREF a4,
        COLORREF color,
        const RECT *a6)
{
  unsigned __int16 v7; // r15
  HGDIOBJ v10; // rbx
  WCHAR chText[4]; // [rsp+40h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-20h] BYREF

  v7 = (unsigned __int16)a3;
  GDIHelpers::FillRectARGB(hdc, a6, a3, a4);
  v10 = SelectObject(hdc, h);
  SetBkColor(hdc, a4);
  SetTextColor(hdc, color);
  GDIHelpers::GetDrawTextRectForCenteredGlyph(&rc, hdc, v7, (__int64)a6);
  if ( rc.left < rc.right && rc.top < rc.bottom )
  {
    chText[0] = v7;
    chText[1] = 0;
    DrawTextW(hdc, chText, 1, &rc, 0x21u);
  }
  SelectObject(hdc, v10);
}
