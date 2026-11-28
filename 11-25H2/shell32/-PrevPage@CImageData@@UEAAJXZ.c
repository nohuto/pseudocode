/*
 * XREFs of ?PrevPage@CImageData@@UEAAJXZ @ 0x1804382A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x1804375F0 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 */

__int64 __fastcall CImageData::PrevPage(CImageData *this)
{
  if ( !*((_DWORD *)this + 41) )
    return 2147745794LL;
  CImageData::DiscardEdit(this);
  --*((_DWORD *)this + 41);
  return CImageData::_GetDisplayedImage(this);
}
