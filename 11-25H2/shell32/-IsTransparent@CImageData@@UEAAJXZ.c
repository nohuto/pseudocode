/*
 * XREFs of ?IsTransparent@CImageData@@UEAAJXZ @ 0x180438110
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1801928B8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x180437C1C (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 */

__int64 __fastcall CImageData::IsTransparent(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return (Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v2 + 104)) & 2) == 0;
  return result;
}
