/*
 * XREFs of ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 *     DrawPie
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::SetInterpolationMode(__int64 a1)
{
  __int64 result; // rax

  result = GdipSetInterpolationMode(*(_QWORD *)a1);
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
