/*
 * XREFs of ??1CScribbleSwapChain@@MEAA@XZ
 * Callers:
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ??1CLegacySwapChain@@MEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@VCDxHandleStereoBitmapRealization@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1COverlaySwapChain@@MEAA@XZ
 */

void __fastcall CScribbleSwapChain::~CScribbleSwapChain(CDxHandleBitmapRealization **this)
{
  wil::com_ptr_t<CDxHandleStereoBitmapRealization,wil::err_returncode_policy>::~com_ptr_t<CDxHandleStereoBitmapRealization,wil::err_returncode_policy>(this + 33);
  COverlaySwapChain::~COverlaySwapChain(this);
}
