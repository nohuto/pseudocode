/*
 * XREFs of ?Release@CImageData@@UEAAKXZ @ 0x180166340
 * Callers:
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x180166140 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x180166240 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 *     ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x18042F0E0 (-CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z.c)
 *     ?Release@CImageData@@W7EAAKXZ @ 0x18042FF20 (-Release@CImageData@@W7EAAKXZ.c)
 *     ?Release@CImageData@@WBA@EAAKXZ @ 0x18042FF30 (-Release@CImageData@@WBA@EAAKXZ.c)
 *     ?Release@CImageData@@WBI@EAAKXZ @ 0x18042FF40 (-Release@CImageData@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCImageData@@EEAAPEAXI@Z @ 0x1801E256C (--_GCImageData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageData::Release(CImageData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CImageData::`scalar deleting destructor'(this, 1u);
  return v1;
}
