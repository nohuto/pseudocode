/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ @ 0x1802352F8
 * Callers:
 *     _COperationStatusTileRateChart::_DrawScannerLight_::_1_::dtor$0 @ 0x1805EB015 (_COperationStatusTileRateChart--_DrawScannerLight_--_1_--dtor$0.c)
 *     _CImageData::Draw_::_1_::dtor$0 @ 0x1805F108E (_CImageData--Draw_--_1_--dtor$0.c)
 *     _CImageData::Scale_::_1_::dtor$1 @ 0x1805F10A0 (_CImageData--Scale_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_QWORD *)this);
}
