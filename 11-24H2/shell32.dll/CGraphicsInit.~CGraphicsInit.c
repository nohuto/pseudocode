/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ
 * Callers:
 *     ??1CImageData@@EEAA@XZ
 *     ??1CImageFactory@@EEAA@XZ
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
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
