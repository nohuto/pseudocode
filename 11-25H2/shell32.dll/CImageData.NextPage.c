/*
 * XREFs of ?NextPage@CImageData@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ
 *     ?DiscardEdit@CImageData@@UEAAJXZ
 */

__int64 __fastcall CImageData::NextPage(CImageData *this)
{
  if ( *((_DWORD *)this + 41) >= (unsigned int)(*((_DWORD *)this + 40) - 1) )
  {
    return 2147745794LL;
  }
  CImageData::DiscardEdit(this);
  ++*((_DWORD *)this + 41);
  return CImageData::_GetDisplayedImage(this);
}
