/*
 * XREFs of ??_ECBufferRealization@@MEAAPEAXI@Z
 * Callers:
 *     ?RemoveAllRealizations@CCompositionBuffer@@IEAAXXZ
 * Callees:
 *     ??1CBufferRealization@@MEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CBufferRealization *__fastcall CBufferRealization::`vector deleting destructor'(CBufferRealization *this, char a2)
{
  CBufferRealization::~CBufferRealization(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
