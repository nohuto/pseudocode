/*
 * XREFs of ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1804306A8
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x18042F2D0 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1804303A0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     DrawPie @ 0x180482B60 (DrawPie.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805373F0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::SetInterpolationMode(__int64 a1)
{
  __int64 result; // rax

  result = GdipSetInterpolationMode(*(_QWORD *)a1);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
