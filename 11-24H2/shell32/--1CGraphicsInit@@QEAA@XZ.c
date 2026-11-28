/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x180090DD0
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x180090CB0 (--1CImageData@@EEAA@XZ.c)
 *     ??1CImageFactory@@EEAA@XZ @ 0x1801A0DC4 (--1CImageFactory@@EEAA@XZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18030B7A0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805373F0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGraphicsInit::~CGraphicsInit(CGraphicsInit *this)
{
  if ( *(_QWORD *)this )
  {
    GdiplusShutdown();
    *(_QWORD *)this = 0LL;
  }
}
