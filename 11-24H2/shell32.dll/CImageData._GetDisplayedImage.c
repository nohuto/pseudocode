/*
 * XREFs of ?_GetDisplayedImage@CImageData@@AEAAJXZ
 * Callers:
 *     ?NextFrame@CImageData@@UEAAJXZ
 *     ?NextPage@CImageData@@UEAAJXZ
 *     ?PrevPage@CImageData@@UEAAJXZ
 *     ?SelectPage@CImageData@@UEAAJK@Z
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z
 */

__int64 __fastcall CImageData::_GetDisplayedImage(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
  {
    return (unsigned int)Gdiplus::Image::SelectActiveFrame(*(_QWORD *)(v2 + 104)) != 0 ? 0x80004005 : 0;
  }
  return result;
}
