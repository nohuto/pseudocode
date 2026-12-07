/*
 * XREFs of ??R?$default_delete@VCComposeTop@@@std@@QEBAXPEAVCComposeTop@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCComposeTop@@U?$default_delete@VCComposeTop@@@std@@@std@@QEAA@XZ
 *     ?AddNewComposeTopContent@CDesktopTree@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     ??1CComposeTop@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CComposeTop>::operator()(__int64 a1, CComposeTop *a2)
{
  if ( a2 )
  {
    CComposeTop::~CComposeTop(a2);
    operator delete(a2);
  }
}
