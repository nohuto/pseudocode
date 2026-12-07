/*
 * XREFs of ?Load@CImageData@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z
 */

__int64 __fastcall CImageData::Load(CImageData *this, IUnknown *a2)
{
  return CImageData::Initialize((CImageData *)((char *)this + 8), a2);
}
