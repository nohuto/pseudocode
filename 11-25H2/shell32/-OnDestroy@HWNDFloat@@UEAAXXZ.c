/*
 * XREFs of ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x18012EA30
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x18017B9B0 (-OnDestroy@CAppControlHost@@UEAAXXZ.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x18036DB30 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x18012EDCC (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18012F5B8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall HWNDFloat::OnDestroy(HWND *this)
{
  HWND v2; // rcx

  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
  SafeDestroyWindow(this + 27);
  HWNDFloat::ResetFont((HWNDFloat *)this);
  v2 = this[36];
  if ( v2 )
  {
    DeleteObject(v2);
    this[36] = 0LL;
  }
}
