/*
 * XREFs of ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z
 *     ?DiscardEdit@CImageData@@UEAAJXZ
 */

__int64 __fastcall CImageData::ReplaceFrame(CImageData *this, struct Image *a2)
{
  CImageData::DiscardEdit(this);
  CImageData::_SetEditImage(this, a2);
  return 0LL;
}
