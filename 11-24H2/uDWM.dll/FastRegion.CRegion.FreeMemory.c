/*
 * XREFs of ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 * Callers:
 *     ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     _CTopLevelWindow::ValidateVisual_::_1_::dtor$0
 *     _CTopLevelWindow::ValidateVisual_::_1_::dtor$1
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall FastRegion::CRegion::FreeMemory(void **this, const struct std::nothrow_t *a2)
{
  _DWORD *v2; // rdi

  v2 = this + 1;
  if ( this + 1 != *this )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(*this, a2);
    *this = v2;
    *v2 = 0;
  }
}
