/*
 * XREFs of ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180135700
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x180183420 (-OnDestroy@CAppControlHost@@UEAAXXZ.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x1803665A0 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x180135A9C (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180136288 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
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
