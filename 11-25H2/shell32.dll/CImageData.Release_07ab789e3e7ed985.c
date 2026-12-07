/*
 * XREFs of ?Release@CImageData@@UEAAKXZ
 * Callers:
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z
 *     ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z
 *     ?Release@CImageData@@W7EAAKXZ
 *     ?Release@CImageData@@WBA@EAAKXZ
 *     ?Release@CImageData@@WBI@EAAKXZ
 * Callees:
 *     ??_GCImageData@@EEAAPEAXI@Z
 */

__int64 __fastcall CImageData::Release(CImageData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    CImageData::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
