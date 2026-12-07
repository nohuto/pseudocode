/*
 * XREFs of ??_GCCompositionFrameCollection@@IEAAPEAXI@Z
 * Callers:
 *     ?Release@CCompositionFrameCollection@@UEAAJXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DiscardAllCompositionFrames@CCompositionFrameCollection@@UEAAXXZ
 */

CCompositionFrameCollection *__fastcall CCompositionFrameCollection::`scalar deleting destructor'(
        CCompositionFrameCollection *this)
{
  *(_QWORD *)this = &CCompositionFrameCollection::`vftable';
  CCompositionFrameCollection::DiscardAllCompositionFrames(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
