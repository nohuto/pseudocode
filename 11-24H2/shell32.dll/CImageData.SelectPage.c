/*
 * XREFs of ?SelectPage@CImageData@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ
 *     ?DiscardEdit@CImageData@@UEAAJXZ
 */

__int64 __fastcall CImageData::SelectPage(CImageData *this, unsigned int a2)
{
  if ( a2 >= *((_DWORD *)this + 40) )
  {
    return 2147745794LL;
  }
  if ( *((_DWORD *)this + 41) != a2 )
  {
    CImageData::DiscardEdit(this);
  }
  *((_DWORD *)this + 41) = a2;
  return CImageData::_GetDisplayedImage(this);
}
