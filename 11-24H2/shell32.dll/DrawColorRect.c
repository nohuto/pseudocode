/*
 * XREFs of ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
 */

void __fastcall DrawColorRect(__int64 a1, int a2, const struct tagRECT *a3)
{
  Gdiplus::Graphics *v6; // rax
  __int64 *v7; // rbx
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  unsigned int v10; // [rsp+78h] [rbp+20h] BYREF

  v6 = (Gdiplus::Graphics *)GdipAlloc(16LL);
  if ( v6 )
  {
    v7 = (__int64 *)Gdiplus::Graphics::Graphics(v6, a1);
  }
  else
  {
    v7 = 0LL;
  }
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
    GdipDeleteGraphics(*v7);
    GdipFree((__int64)v7);
    GdipDeleteBrush(v9);
  }
}
