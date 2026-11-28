/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ @ 0x180231D38
 * Callers:
 *     _COperationStatusTileRateChart::_DrawScannerLight_::_1_::dtor$0 @ 0x180600B4E (_COperationStatusTileRateChart--_DrawScannerLight_--_1_--dtor$0.c)
 *     _CImageData::Draw_::_1_::dtor$0 @ 0x180607EEE (_CImageData--Draw_--_1_--dtor$0.c)
 *     _CImageData::Scale_::_1_::dtor$1 @ 0x180607F00 (_CImageData--Scale_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_QWORD *)this);
}
