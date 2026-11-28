/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18004EAC0
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18004E9A0 (--1CImageData@@EEAA@XZ.c)
 *     ??1CImageFactory@@EEAA@XZ @ 0x18019A514 (--1CImageFactory@@EEAA@XZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803127C0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805479B0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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
