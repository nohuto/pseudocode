/*
 * XREFs of ??_GCFlipContentToken@@UEAAPEAXI@Z
 * Callers:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?Release@CCompositionFrame@@UEAAJXZ
 * Callees:
 *     ??1CFlipContentToken@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CFlipContentToken *__fastcall CFlipContentToken::`scalar deleting destructor'(CFlipContentToken *this, char a2)
{
  CFlipContentToken::~CFlipContentToken(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
