/*
 * XREFs of ??_GCLegacyTokenBuffer@@AEAAPEAXI@Z
 * Callers:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 *     ?DeleteAllLegacyTokenBuffers@CTokenManager@@IEAAXXZ
 *     ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 */

CLegacyTokenBuffer *__fastcall CLegacyTokenBuffer::`scalar deleting destructor'(CLegacyTokenBuffer *this)
{
  CLegacyTokenBuffer::Reset(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
