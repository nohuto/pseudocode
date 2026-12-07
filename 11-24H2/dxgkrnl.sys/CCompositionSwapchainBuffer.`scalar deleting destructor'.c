/*
 * XREFs of ??_GCCompositionSwapchainBuffer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CCompositionSwapchainBuffer *__fastcall CCompositionSwapchainBuffer::`scalar deleting destructor'(
        CCompositionSwapchainBuffer *this,
        char a2)
{
  *(_QWORD *)this = &CCompositionSwapchainBuffer::`vftable';
  CFlipExBuffer::~CFlipExBuffer(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
