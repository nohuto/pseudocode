/*
 * XREFs of ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z @ 0x1803100E0
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x180312EB0 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1801B3458 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x1801B4954 (-FillRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z @ 0x18030F44C (--0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z.c)
 */

void __fastcall DrawColorRect(HDC a1, int a2, const struct tagRECT *a3)
{
  Gdiplus::Graphics *v6; // rax
  Gdiplus::Graphics *v7; // rbx
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  unsigned int v10; // [rsp+78h] [rbp+20h] BYREF

  v6 = (Gdiplus::Graphics *)GdipAlloc(16LL);
  if ( v6 )
    v7 = Gdiplus::Graphics::Graphics(v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v10 = BYTE2(a2) | ((BYTE1(a2) | ((a2 | 0xFFFFFF00) << 8)) << 8);
    Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v8, (const struct Gdiplus::Color *)&v10);
    Gdiplus::Graphics::FillRectangle(
      (__int64)v7,
      (__int64)v8,
      (unsigned int)a3->left,
      (unsigned int)a3->top,
      a3->right - a3->left,
      a3->bottom - a3->top);
    GdipDeleteGraphics(*(_QWORD *)v7);
    GdipFree(v7);
    GdipDeleteBrush(v9);
  }
}
