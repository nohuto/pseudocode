/*
 * XREFs of ??_GCFlipExBuffer@@MEAAPEAXI@Z
 * Callers:
 *     ?ReleaseAllBuffers@CCompositionSurface@@IEAA_NXZ
 * Callees:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CFlipExBuffer *__fastcall CFlipExBuffer::`scalar deleting destructor'(CFlipExBuffer *this, char a2)
{
  CFlipExBuffer::~CFlipExBuffer(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
